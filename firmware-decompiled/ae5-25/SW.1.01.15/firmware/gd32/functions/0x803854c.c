// 功能：产测命令 0x30 的处理入口。功能未能确认；产测设置处理，按请求选择存储和计时分支，具体模式及影响范围未确认。
// 名称：FUN_0803854c
// 地址：0x803854c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0803854c(int param_1)

{
  int iVar1;

  FUN_0802d1ec(1);
  iVar1 = *(int *)(param_1 + 1);
  if (iVar1 == 1) {
    FUN_080206f0(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/ate/vigo_ate/ate_func_table.c"
                 ,0x17d,"factory");
  }
  else {
    FUN_080206f0(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/ate/vigo_ate/ate_func_table.c"
                 ,0x179,"erase");
    FUN_080202a2(&DAT_20007b1c,0xff,0x24);
    FUN_08026e38(0,1);
    FUN_08038410(0,1);
    DAT_20007975 = 1;
  }
  _DAT_20007c9c = 0xffffffff;
  _DAT_20007ca0 = 0xffffffff;
  _DAT_20007ca4 = 0xffffffff;
  _DAT_20007ca8 = 0xffffffff;
  FUN_08026e38(1);
  FUN_08038410(1);
  FUN_080202a2(&DAT_20007adc,0xff,0x20);
  FUN_08026e38(2,1);
  FUN_08038410(2,1);
  FUN_080202a2(&DAT_20007afc,0xff);
  FUN_08026e38(3,1);
  FUN_08038410(3,1);
  _DAT_20007a90 = 0xffffffff;
  _DAT_20007a94 = 0xffffffff;
  _DAT_20007a98 = 0xffffffff;
  _DAT_20007a9c = 0xffffffff;
  FUN_08026e38(4,1);
  FUN_08038410(4,1);
  _DAT_20007a2c = 0xffffffff;
  _DAT_20007a30 = 0xffffffff;
  _DAT_20007a34 = 0xffff;
  FUN_08026e38(5,1);
  FUN_08038410(5,1);
  _DAT_20007e48 = 0xffffffff;
  _DAT_20007e4c = 0xffffffff;
  FUN_08026e38(6,1);
  FUN_08038410(6,1);
  _DAT_20007ec8 = 0xffffffff;
  _DAT_20007ecc = 0xffff;
  FUN_08026e38(7,1);
  FUN_08038410(7,1);
  FUN_080202a2(&DAT_20007ed0,0xff,0x20);
  FUN_08026e38(8,1);
  FUN_08038410(8,1);
  _DAT_20007a48 = 0xffffffff;
  _DAT_20007a4c = 0xffffffff;
  _DAT_20007a50 = 0xffffffff;
  _DAT_20007a54 = 0xffffffff;
  _DAT_20007a58 = 0xffffffff;
  _DAT_20007a5c = 0xffffffff;
  FUN_080324ec(10);
  FUN_0803b908(10);
  _DAT_20007a60 = 0xffffffff;
  _DAT_20007a64 = 0xffffffff;
  _DAT_20007a68 = 0xffffffff;
  _DAT_20007a6c = 0xffffffff;
  DAT_20007a70 = 0xff;
  FUN_080324ec(0xb);
  FUN_0803b908(10);
  _DAT_20007a38 = 0xffffffff;
  _DAT_20007a3c = 0xffffffff;
  _DAT_20007a40 = 0xffffffff;
  _DAT_20007a44 = 0xffffffff;
  FUN_08026e38(9,1);
  FUN_08038410(9,1);
  FUN_080202a2(&DAT_20007ef4,0xff,0x20);
  FUN_08026e38(10,1);
  FUN_08038410(10,1);
  FUN_080262ac();
  if (iVar1 != 1) {
    FUN_080240ac(2,4,1);
  }
  FUN_080240ac(3,4,1);
  FUN_080240ac(5,4,1);
  FUN_08026268();
  _DAT_20007980 = FUN_0803e584();
  FUN_08018be4(0x80387e9,1000);
  return;
}
