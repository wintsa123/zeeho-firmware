// 功能：检查 EasyGo 设置反馈，按等待位决定是否清除请求并记录状态。
// 名称：FUN_08040b28
// 地址：0x8040b28
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08040b28(void)

{
  int iVar1;
  undefined4 uVar2;

  if ((DAT_2000e62d & 1) != 0) {
    FUN_0801c124(0);
  }
  iVar1 = FUN_0801b628();
  if (iVar1 == 0) {
    uVar2 = FUN_0801b720();
    FUN_08022568();
    if ((DAT_2000e62d & 1) != 0) {
      FUN_080206f0(4,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,799,"MCU_EasyGoSwtSetFb=%d",uVar2);
    }
  }
  DAT_2000e62d = DAT_2000e62d & 0xfe;
  return;
}
