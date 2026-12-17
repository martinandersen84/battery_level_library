#ifndef BATTERY_TYPES_H
#define	BATTERY_TYPES_H

/* 
 * Valores probados: 1 LiPo y 23A. El resto son valores tipicos de cada quimica
 * en reposo, sin probar todavia en placa:
 * - LiPo en serie (2S, 3S): los valores de 1 LiPo por celda
 * - Alcalinas (AA, AAA, 9V = 6 celdas): 1.1 / 1.25 / 1.4 V por celda, max 1.6
 * - NiMH: 1.1 / 1.2 / 1.3 V por celda, max 1.4 (curva muy plana)
 * - 27A: igual que la 23A (misma quimica y numero de celdas)
 * - Plomo: tension en reposo (con carga cae bastante mas)
 * Un tipo nuevo con los umbrales a 0.0 da un #error al compilar hasta que se
 * le pongan valores (o se use BAT_CUSTOM).
 */

/*
 * BAT_X: Identificador de la bateria. El primer numero indica el tipo de bateria, el segundo indica el numero de celdas o variante
 * BAT_X_NOM: Voltaje nominal de la bateria
 * BAT_X_BAJA: Entre este valor y hasta BAT_X_MEDIA la bateria se considera con carga baja
 * BAT_X_MEDIA: Entre este valor y hasta BAT_X_ALTA la bateria se considera con carga media
 * BAT_X_ALTA: Por encima de este valor la bateria se considera con carga alta
 * BAT_X_MIN: Por debajo de este valor la bateria se considera completamente descargada (deberia ser lo mismo que BAT_X_BAJA?)
 * BAT_X_MAX: El voltaje que tiene la bateria cuando esta completamnte cargada
 */

/* TIPOS DE BATERIA */

/* Bateria definida por el usuario */
//Cuando se usa esta bateria hay que declarar manualmente los valores comentados
// --> en nuestro propio header, NO AQUI! <--
#define BAT_CUSTOM		0
/*#define V_BAT_NOM		(0.0)
#define V_BAT_BAJA		(0.0)
#define V_BAT_MEDIA		(0.0)
#define V_BAT_ALTA		(0.0)
#define V_BAT_MIN		(0.0)
#define V_BAT_MAX		(0.0)*/

/* ---------------------------------- LiPo ---------------------------------- */
// Las baterias de LiPo comienzan con 1
/* 1 LiPo */
#define BAT_1LIPO		11
#define BAT_1LIPO_NOM	(3.7)	//voltaje nominal
#define BAT_1LIPO_BAJA	(3.3)	//a partir de este valor es bajo
#define BAT_1LIPO_MEDIA	(3.6)	//a partir de este valor es medio
#define BAT_1LIPO_ALTA	(4.0)	//a partir de este valor es alto
#define BAT_1LIPO_MIN	(3.3)	//este es el valor minimo que puede tener la bateria
#define BAT_1LIPO_MAX	(4.2)	//este es el valor maximo que puede tener la bateria

/* 2 LiPo */
#define BAT_2LIPO		12
#define BAT_2LIPO_NOM	(7.4)	//voltaje nominal
#define BAT_2LIPO_BAJA	(6.6)	//a partir de este valor es bajo
#define BAT_2LIPO_MEDIA	(7.2)	//a partir de este valor es medio
#define BAT_2LIPO_ALTA	(8.0)	//a partir de este valor es alto
#define BAT_2LIPO_MIN	(6.6)	//este es el valor minimo que puede tener la bateria
#define BAT_2LIPO_MAX	(8.4)	//este es el valor maximo que puede tener la bateria

/* 3 LiPo */
#define BAT_3LIPO		13
#define BAT_3LIPO_NOM	(11.1)	//voltaje nominal
#define BAT_3LIPO_BAJA	(9.9)	//a partir de este valor es bajo
#define BAT_3LIPO_MEDIA	(10.8)	//a partir de este valor es medio
#define BAT_3LIPO_ALTA	(12.0)	//a partir de este valor es alto
#define BAT_3LIPO_MIN	(9.9)	//este es el valor minimo que puede tener la bateria
#define BAT_3LIPO_MAX	(12.6)	//este es el valor maximo que puede tener la bateria

/* ----------------------------------- AA ----------------------------------- */
// Las baterias AA comienzan con 2
/* 1 AA */
#define BAT_1AA			21
#define BAT_1AA_NOM		(1.5)	//voltaje nominal
#define BAT_1AA_BAJA	(1.1)	//a partir de este valor es bajo
#define BAT_1AA_MEDIA	(1.25)	//a partir de este valor es medio
#define BAT_1AA_ALTA	(1.4)	//a partir de este valor es alto
#define BAT_1AA_MIN		(1.1)	//este es el valor minimo que puede tener la bateria
#define BAT_1AA_MAX		(1.6)	//este es el valor maximo que puede tener la bateria

/* 2 AA */
#define BAT_2AA			22
#define BAT_2AA_NOM		(3.0)	//voltaje nominal
#define BAT_2AA_BAJA	(2.2)	//a partir de este valor es bajo
#define BAT_2AA_MEDIA	(2.5)	//a partir de este valor es medio
#define BAT_2AA_ALTA	(2.8)	//a partir de este valor es alto
#define BAT_2AA_MIN		(2.2)	//este es el valor minimo que puede tener la bateria
#define BAT_2AA_MAX		(3.2)	//este es el valor maximo que puede tener la bateria

/* 3 AA */
#define BAT_3AA			23
#define BAT_3AA_NOM		(4.5)	//voltaje nominal
#define BAT_3AA_BAJA	(3.3)	//a partir de este valor es bajo
#define BAT_3AA_MEDIA	(3.75)	//a partir de este valor es medio
#define BAT_3AA_ALTA	(4.2)	//a partir de este valor es alto
#define BAT_3AA_MIN		(3.3)	//este es el valor minimo que puede tener la bateria
#define BAT_3AA_MAX		(4.8)	//este es el valor maximo que puede tener la bateria

/* 4 AA */
#define BAT_4AA			24
#define BAT_4AA_NOM		(6.0)	//voltaje nominal
#define BAT_4AA_BAJA	(4.4)	//a partir de este valor es bajo
#define BAT_4AA_MEDIA	(5)	//a partir de este valor es medio
#define BAT_4AA_ALTA	(5.6)	//a partir de este valor es alto
#define BAT_4AA_MIN		(4.4)	//este es el valor minimo que puede tener la bateria
#define BAT_4AA_MAX		(6.4)	//este es el valor maximo que puede tener la bateria

/* ---------------------------------- AAA ----------------------------------- */
// Las baterias AAA comienzan con 3
/* 1 AAA */
#define BAT_1AAA		31
#define BAT_1AAA_NOM	(1.5)	//voltaje nominal
#define BAT_1AAA_BAJA	(1.1)	//a partir de este valor es bajo
#define BAT_1AAA_MEDIA	(1.25)	//a partir de este valor es medio
#define BAT_1AAA_ALTA	(1.4)	//a partir de este valor es alto
#define BAT_1AAA_MIN	(1.1)	//este es el valor minimo que puede tener la bateria
#define BAT_1AAA_MAX	(1.6)	//este es el valor maximo que puede tener la bateria

/* 2 AAA */
#define BAT_2AAA		32
#define BAT_2AAA_NOM	(3.0)	//voltaje nominal
#define BAT_2AAA_BAJA	(2.2)	//a partir de este valor es bajo
#define BAT_2AAA_MEDIA	(2.5)	//a partir de este valor es medio
#define BAT_2AAA_ALTA	(2.8)	//a partir de este valor es alto
#define BAT_2AAA_MIN	(2.2)	//este es el valor minimo que puede tener la bateria
#define BAT_2AAA_MAX	(3.2)	//este es el valor maximo que puede tener la bateria

/* 3 AAA */
#define BAT_3AAA		33
#define BAT_3AAA_NOM	(4.5)	//voltaje nominal
#define BAT_3AAA_BAJA	(3.3)	//a partir de este valor es bajo
#define BAT_3AAA_MEDIA	(3.75)	//a partir de este valor es medio
#define BAT_3AAA_ALTA	(4.2)	//a partir de este valor es alto
#define BAT_3AAA_MIN	(3.3)	//este es el valor minimo que puede tener la bateria
#define BAT_3AAA_MAX	(4.8)	//este es el valor maximo que puede tener la bateria

/* 4 AAA */
#define BAT_4AAA		34
#define BAT_4AAA_NOM	(6.0)	//voltaje nominal
#define BAT_4AAA_BAJA	(4.4)	//a partir de este valor es bajo
#define BAT_4AAA_MEDIA	(5)	//a partir de este valor es medio
#define BAT_4AAA_ALTA	(5.6)	//a partir de este valor es alto
#define BAT_4AAA_MIN	(4.4)	//este es el valor minimo que puede tener la bateria
#define BAT_4AAA_MAX	(6.4)	//este es el valor maximo que puede tener la bateria

/* ---------------------------------- NiMh ---------------------------------- */
// Las baterias NiMh comienzan con 4
/* 1 NiMh */
#define BAT_1NIMH		41
#define BAT_1NIMH_NOM	(1.2)
#define BAT_1NIMH_BAJA	(1.1)	//a partir de este valor es bajo
#define BAT_1NIMH_MEDIA	(1.2)	//a partir de este valor es medio
#define BAT_1NIMH_ALTA	(1.3)	//a partir de este valor es alto
#define BAT_1NIMH_MIN	(1.1)	//este es el valor minimo que puede tener la bateria
#define BAT_1NIMH_MAX	(1.4)	//este es el valor maximo que puede tener la bateria

/* 2 NiMh */
#define BAT_2NIMH		42
#define BAT_2NIMH_NOM	(2.4)
#define BAT_2NIMH_BAJA	(2.2)	//a partir de este valor es bajo
#define BAT_2NIMH_MEDIA	(2.4)	//a partir de este valor es medio
#define BAT_2NIMH_ALTA	(2.6)	//a partir de este valor es alto
#define BAT_2NIMH_MIN	(2.2)	//este es el valor minimo que puede tener la bateria
#define BAT_2NIMH_MAX	(2.8)	//este es el valor maximo que puede tener la bateria

/* 3 NiMh */
#define BAT_3NIMH		43
#define BAT_3NIMH_NOM	(3.6)
#define BAT_3NIMH_BAJA	(3.3)	//a partir de este valor es bajo
#define BAT_3NIMH_MEDIA	(3.6)	//a partir de este valor es medio
#define BAT_3NIMH_ALTA	(3.9)	//a partir de este valor es alto
#define BAT_3NIMH_MIN	(3.3)	//este es el valor minimo que puede tener la bateria
#define BAT_3NIMH_MAX	(4.2)	//este es el valor maximo que puede tener la bateria

/* 4 NiMh */
#define BAT_4NIMH		44
#define BAT_4NIMH_NOM	(4.8)
#define BAT_4NIMH_BAJA	(4.4)	//a partir de este valor es bajo
#define BAT_4NIMH_MEDIA	(4.8)	//a partir de este valor es medio
#define BAT_4NIMH_ALTA	(5.2)	//a partir de este valor es alto
#define BAT_4NIMH_MIN	(4.4)	//este es el valor minimo que puede tener la bateria
#define BAT_4NIMH_MAX	(5.6)	//este es el valor maximo que puede tener la bateria

/* ---------------------------------- NiCd ---------------------------------- */
// Las baterias NiCd comienzan con 5

/* ----------------------------------- 9v ----------------------------------- */
// Las baterias de 9v comienzan con 6
#define BAT_9V			61
#define BAT_9V_NOM		(9.0)
#define BAT_9V_BAJA		(6.6)	//a partir de este valor es bajo
#define BAT_9V_MEDIA	(7.5)	//a partir de este valor es medio
#define BAT_9V_ALTA		(8.4)	//a partir de este valor es alto
#define BAT_9V_MIN		(6.6)	//este es el valor minimo que puede tener la bateria
#define BAT_9V_MAX		(9.6)	//este es el valor maximo que puede tener la bateria

/* -------------------------------- 23A/27A --------------------------------- */
// Las baterias 23A/27A comienzan con 7
#define BAT_23A			71
#define BAT_23A_NOM		(12.0)
#define BAT_23A_BAJA	(11.2)	//a partir de este valor es bajo
#define BAT_23A_MEDIA	(11.5)	//a partir de este valor es medio
#define BAT_23A_ALTA	(12.1)	//a partir de este valor es alto
#define BAT_23A_MIN		(11.2)	//este es el valor minimo que puede tener la bateria
#define BAT_23A_MAX		(12.3)	//este es el valor maximo que puede tener la bateria

#define BAT_27A			72
#define BAT_27A_NOM		(12.0)
#define BAT_27A_BAJA	(11.2)	//a partir de este valor es bajo
#define BAT_27A_MEDIA	(11.5)	//a partir de este valor es medio
#define BAT_27A_ALTA	(12.1)	//a partir de este valor es alto
#define BAT_27A_MIN		(11.2)	//este es el valor minimo que puede tener la bateria
#define BAT_27A_MAX		(12.3)	//este es el valor maximo que puede tener la bateria

/* ---------------------------- Baterias de plomo --------------------------- */
// Las baterias de plomo comienzan con 8
#define BAT_PB_6V		81
#define BAT_PB_6V_NOM	(6.0)
#define BAT_PB_6V_BAJA	(5.9)	//a partir de este valor es bajo
#define BAT_PB_6V_MEDIA	(6.1)	//a partir de este valor es medio
#define BAT_PB_6V_ALTA	(6.25)	//a partir de este valor es alto
#define BAT_PB_6V_MIN	(5.9)	//este es el valor minimo que puede tener la bateria
#define BAT_PB_6V_MAX	(6.4)	//este es el valor maximo que puede tener la bateria

#define BAT_PB_12V			82
#define BAT_PB_12V_NOM		(12.0)
#define BAT_PB_12V_BAJA		(11.8)	//a partir de este valor es bajo
#define BAT_PB_12V_MEDIA	(12.2)	//a partir de este valor es medio
#define BAT_PB_12V_ALTA		(12.5)	//a partir de este valor es alto
#define BAT_PB_12V_MIN		(11.8)	//este es el valor minimo que puede tener la bateria
#define BAT_PB_12V_MAX		(12.8)	//este es el valor maximo que puede tener la bateria

#endif	/* BATTERY_TYPES_H */