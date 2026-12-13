// 功能：按状态处理 CAN 总线关闭恢复，基于计时条件复位控制器并更新通道记录。
// 名称：FUN_080335a0
// 地址：0x80335a0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_080335a0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 *puVar2;

  puVar2 = &DAT_200075dc + param_1 * 0x24;
  switch(param_2) {
  case 0:
    iVar1 = FUN_0803e584();
    if (5000 < (uint)(iVar1 - _DAT_2000760c)) {
      _DAT_2000760c = FUN_0803e584();
      FUN_080206f0(3,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/driver/can/can.c"
                   ,0x2c3,"mcu reset can for recovery from busoff");
    }
    FUN_08033570(puVar2);
    FUN_080332c8(&DAT_0805766c);
    param_1 = param_1 * 0x24;
    FUN_08011990(*(undefined4 *)(&DAT_200075e4 + param_1),2);
    FUN_0802ef24(4,1);
    FUN_0802ef24(0,1);
    FUN_0802ee84(1);
    (&DAT_200075dd)[param_1] = 2;
    (&DAT_200075fe)[param_1] = 1;
    break;
  case 1:
    param_1 = param_1 * 0x24;
    FUN_08011990(*(undefined4 *)(&DAT_200075e4 + param_1),1);
    (&DAT_200075dd)[param_1] = 1;
    FUN_08033570(puVar2);
    (&DAT_200075fe)[param_1] = 2;
    break;
  case 2:
    param_1 = param_1 * 0x24;
    FUN_08011990(*(undefined4 *)(&DAT_200075e4 + param_1),4);
    (&DAT_200075dd)[param_1] = 3;
    FUN_08033570(puVar2);
    (&DAT_200075fe)[param_1] = 3;
    break;
  case 3:
    param_1 = param_1 * 0x24;
    FUN_08011a3a(*(undefined4 *)(&DAT_200075e4 + param_1));
    (&DAT_200075dd)[param_1] = 1;
    (&DAT_200075fe)[param_1] = 2;
  }
  return 0;
}
