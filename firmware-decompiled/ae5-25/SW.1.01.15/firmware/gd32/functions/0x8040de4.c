// 功能：功能未能确认；涉及车辆状态管理，日志含“MCU_VhcFctSetFb=%d”；写入全局状态 0x2000059e、0x2000e62c。
// 名称：FUN_08040de4
// 地址：0x8040de4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08040de4(void)

{
  int iVar1;
  uint uVar2;

  if ((DAT_2000e62c & 1) != 0) {
    FUN_0801c16c(0);
  }
  iVar1 = FUN_0801b628();
  if (iVar1 == 0) {
    uVar2 = FUN_0801b684();
    if (uVar2 < 2) {
      FUN_08022f18();
    }
    if ((DAT_2000e62c & 1) != 0) {
      FUN_080206f0(4,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x1b1,"MCU_VhcFctSetFb=%d",uVar2);
    }
    if (DAT_2000059e != uVar2) {
      DAT_2000059e = (byte)uVar2;
      FUN_080206f0(4,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x1b6,"MCU_VhcFctSetFb=%d",uVar2);
    }
  }
  DAT_2000e62c = DAT_2000e62c & 0xfe;
  return;
}
