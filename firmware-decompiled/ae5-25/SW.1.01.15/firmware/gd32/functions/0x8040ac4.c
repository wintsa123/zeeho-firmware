// 功能：处理侧撑开关的反馈等待结束，按条件读取实际状态，刷新配置并清除等待标志。
// 名称：FUN_08040ac4
// 地址：0x8040ac4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08040ac4(void)

{
  int iVar1;
  undefined4 uVar2;

  if ((DAT_2000e62d & 2) != 0) {
    FUN_0801c118(0);
  }
  iVar1 = FUN_0801b628();
  if (iVar1 == 0) {
    uVar2 = FUN_0801b6b4();
    FUN_08022640();
    if ((DAT_2000e62d & 2) != 0) {
      FUN_080206f0(4,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x341,"MCU_SideStandSwtSetFD=%d",uVar2);
    }
  }
  DAT_2000e62d = DAT_2000e62d & 0xfd;
  return;
}
