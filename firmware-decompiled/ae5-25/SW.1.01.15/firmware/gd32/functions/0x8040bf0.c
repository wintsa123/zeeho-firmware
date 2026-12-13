// 功能：功能未能确认；涉及车辆状态管理，日志含“BRS_RCW_Func_Setting_Status=%d”；写入全局状态 0x2000e62c。
// 名称：FUN_08040bf0
// 地址：0x8040bf0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08040bf0(void)

{
  int iVar1;
  undefined4 uVar2;

  if ((DAT_2000e62c & 0x40) != 0) {
    FUN_0801d220(0);
  }
  iVar1 = FUN_0801bee4();
  if (iVar1 == 0) {
    uVar2 = FUN_0801bf10();
    FUN_08022a94();
    if ((DAT_2000e62c & 0x40) != 0) {
      FUN_080206f0(4,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x2ca,"BRS_RCW_Func_Setting_Status=%d",uVar2);
    }
  }
  DAT_2000e62c = DAT_2000e62c & 0xbf;
  return;
}
