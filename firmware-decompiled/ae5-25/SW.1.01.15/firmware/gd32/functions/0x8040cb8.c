// 功能：功能未能确认；可见对 DAT_2000e62c 执行掩码为 0xef 的按位与操作。
// 名称：FUN_08040cb8
// 地址：0x8040cb8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08040cb8(void)

{
  int iVar1;
  undefined4 uVar2;

  if ((DAT_2000e62c & 0x10) != 0) {
    FUN_0801c190(0);
  }
  iVar1 = FUN_0801b628();
  if (iVar1 == 0) {
    uVar2 = FUN_0801b798();
    FUN_08022e40();
    if ((DAT_2000e62c & 0x10) != 0) {
      FUN_080206f0(4,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x262,"MCU_DACFctSetFb=%d",uVar2);
    }
  }
  DAT_2000e62c = DAT_2000e62c & 0xef;
  return;
}
