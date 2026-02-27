#ifndef __INC_SERVICE_H__
#define __INC_SERVICE_H__

//---Ymir defineleri---// batlangyç
#define __UDP_BLOCK__
#define _IMPROVED_PACKET_ENCRYPTION_
//#define __AUCTION__
#define __PET_SYSTEM__
//---Ymir defineleri---// bitit


#define ENABLE_OFFLINESHOP_REWORK
#define __ENABLE_NEW_OFFLINESHOP__
#ifdef __ENABLE_NEW_OFFLINESHOP__
#define ENABLE_NEW_SHOP_IN_CITIES
#endif
#ifdef ENABLE_OFFLINESHOP_DEBUG
#ifdef __WIN32__
#define OFFSHOP_DEBUG(fmt , ...) sys_log(0,"%s:%d >> " fmt , __FUNCTION__ , __LINE__, __VA_ARGS__)
#else
#define OFFSHOP_DEBUG(fmt , args...) sys_log(0,"%s:%d >> " fmt , __FUNCTION__ , __LINE__, ##args)
#endif
#else
#define OFFSHOP_DEBUG(...)   
#endif
#define ENABLE_NEW_OFFLINESHOP_LOGS

//---Defineli Fixler---// batlangyç
#define ENABLE_FIX_READ_ETC_DROP_ITEM_FILE_BY_VNUM
#define ENABLE_SKILL_BOOK_CORE
#define ENABLE_FIX_DESTROY_GUILD_IF_WAR_IS_ACTIVE
#define FLUSH_AT_SHUTDOWN
#define ENABLE_OBSERVER_DAMAGE_FIX
#define ENABLE_PORT_SECURITY
#define ENABLE_QUEST_WINDOW_DAMAGE_SYSTEM			//Quest Penceresi Açykken Damage Fixi
#define FIX_JOB_SURA_SAMAN_
#define ENABLE_GOHOME_IFNOMAP
//---Defineli Fixler---// bitit

//---Sistemler---// batlangyç
#define ENABLE_AUTODETECT_INTERNAL_IP
//---Sistemler---// bitit

#define ELEMENT_NEW_BONUSES
#define TALISMAN_SYSTEM
#define ENABLE_LOCALIZATION_SYSTEM
#define METIN_BOSS_BONUSES
#define DEW_SYSTEM
#define RING_SYSTEM
#define METIN_BOSS_HUNTER
#define ENABLE_GOTO_LAG_FIX
#define ENABLE_AUTO_SELECT_SKILL
#define __WEAPON_COSTUME_SYSTEM__					//Silah kostümü sistemi
#define WJ_NEW_DROP_DIALOG
#define ENABLE_ALIGN_RENEWAL						//Dereceye Göre Özellik Sistemi

//dropinfo
#define DROP_WIKI
#ifdef DROP_WIKI
#define ITEM_DROP_SIZE 70
#endif
//
#define ENABLE_SPLIT_INVENTORY_SYSTEM

/*--------------------------------------------------------------------------------------------------------------------------------------------------------------------------*/
/********************************************************** [EKLENEN SÝSTEMLER] ***********************************************************/
/*--------------------------------------------------------------------------------------------------------------------------------------------------------------------------*/

// ENABLE_REMOTE_SHOP_SYSTEM - Uzaktan Market Sistemi (F5 ile açýlan)
#define ENABLE_REMOTE_SHOP_SYSTEM

#ifdef ENABLE_REMOTE_SHOP_SYSTEM
const int REMOTE_SHOP_VID = 2147483647;
#endif

// Diðer gerekli tanýmlar (opsiyonel - istenirse eklenebilir)
#define __SHOP_PRICE_TYPE_ITEM__
#define __GOLD_LIMIT_REWORK__
#define __ITEM_COUNT_LIMIT__
#define __CHEQUE_SYSTEM__

/*--------------------------------------------------------------------------------------------------------------------------------------------------------------------------*/

#endif