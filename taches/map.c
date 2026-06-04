#include "map.h"

void initialiser_map (map *m,SDL_Surface *screen,pers *p)
{
	m->map=IMG_Load("mini_backgg.jpg");
	m->pos_map.x = 50;
	m->pos_map.y = 50;

	m->mini_perso=SDL_CreateRGBSurface(SDL_HWSURFACE|SDL_DOUBLEBUF,10,10,32,0,0,0,0);//hedhy taaml mouraba fil mini map ali houwa l perso 
	SDL_FillRect(m->mini_perso,NULL,SDL_MapRGB(screen->format,255,0,0));// lel couleur 
	m->perso_pos_map.x=0;
	m->perso_pos_map.y=0;

}


void perso_map(map *m,pers *p)
{
	m->perso_pos_map.x=p->pos_perso.x/10+m->pos_map.x;
	m->perso_pos_map.y=p->pos_perso.y/10+10+m->pos_map.y;// besh l position ta" l mini perso iji kad kad maa l perso lekbir 3al axe y 
}



void affiche_map(map *m , SDL_Surface *screen,pers *p)
{
	SDL_BlitSurface(m->map, NULL, screen,&m->pos_map);
	SDL_BlitSurface(m->mini_perso, NULL, screen,&m->perso_pos_map);
}





