// 功能：功能未能确认；涉及车辆状态管理，日志含“ABS_MSC_AbsSts=%d”；写入全局状态 0x20000559、0x2000e62c。
// 名称：FUN_08040fb0
// 地址：0x8040fb0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08040fb0(void)

{
  int iVar1;
  uint uVar2;

  if ((DAT_2000e62c & 4) != 0) {
    FUN_08040fa4(0);
  }
  iVar1 = FUN_08039390();
  if (iVar1 == 0) {
    uVar2 = FUN_0803949c();
    FUN_0802b02c(uVar2 == 2);
    if ((DAT_2000e62c & 4) != 0) {
      FUN_080206f0(4,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x209,"ABS_MSC_AbsSts=%d",uVar2);
    }
    if (DAT_20000559 != uVar2) {
      DAT_20000559 = (byte)uVar2;
      FUN_080206f0(4,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x20e,"ABS_MSC_AbsSts=%d",uVar2);
    }
  }
  DAT_2000e62c = DAT_2000e62c & 0xfb;
  return;
}
