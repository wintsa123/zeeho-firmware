// 功能：收集总里程和两组分段里程，比较 Flash 记录并处理备份更新。
// 名称：FUN_080262ac
// 地址：0x80262ac
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_080262ac(void)

{
  int iVar1;
  undefined1 auStack_c4 [184];

  _DAT_200055f0 = _DAT_20007b1c;
  _DAT_200055f4 = _DAT_20007b20;
  _DAT_200055f8 = _DAT_20007b24;
  _DAT_200055fc = _DAT_20007b28;
  _DAT_20005600 = _DAT_20007b2c;
  _DAT_20005604 = _DAT_20007b30;
  _DAT_20005608 = _DAT_20007b34;
  _DAT_2000560c = _DAT_20007b38;
  _DAT_20005610 = _DAT_20007b3c;
  _DAT_20005614 = _DAT_20007adc;
  _DAT_20005618 = _DAT_20007ae0;
  _DAT_2000561c = _DAT_20007ae4;
  _DAT_20005620 = _DAT_20007ae8;
  _DAT_20005624 = _DAT_20007aec;
  _DAT_20005628 = _DAT_20007af0;
  _DAT_2000562c = _DAT_20007af4;
  _DAT_20005630 = _DAT_20007af8;
  _DAT_20005634 = _DAT_20007afc;
  _DAT_20005638 = _DAT_20007b00;
  _DAT_2000563c = _DAT_20007b04;
  _DAT_20005640 = _DAT_20007b08;
  _DAT_20005644 = _DAT_20007b0c;
  _DAT_20005648 = _DAT_20007b10;
  _DAT_2000564c = _DAT_20007b14;
  _DAT_20005650 = _DAT_20007b18;
  _DAT_20005654 = _DAT_20007ed0;
  _DAT_20005658 = _DAT_20007ed4;
  _DAT_2000565c = _DAT_20007ed8;
  _DAT_20005660 = _DAT_20007edc;
  _DAT_20005664 = _DAT_20007ee0;
  _DAT_20005668 = _DAT_20007ee4;
  _DAT_2000566c = _DAT_20007ee8;
  _DAT_20005670 = _DAT_20007eec;
  _DAT_20005674 = _DAT_20007a90;
  _DAT_20005678 = _DAT_20007a94;
  _DAT_2000567c = _DAT_20007a98;
  _DAT_20005680 = _DAT_20007a9c;
  FUN_0802028c(auStack_c4,0x807f000,0xb4);
  FUN_080206f0(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x1dc,"FLASH_SaveODOAndTrip");
  iVar1 = FUN_080202b2(auStack_c4,&DAT_200055f0,0xb4);
  if (iVar1 == 0) {
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                 ,500,"flash as the same before,no need save!");
  }
  else {
    FUN_080206f0(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x1ed,"eEEP_F_NAME_OLD_ODD");
    FUN_0802593c(0,3);
    FUN_080206f0(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x1f0,"FLASH_SaveODOAndTrip:%d",0);
  }
  return 1;
}
