// 功能：处理能量回收的反馈等待结束，按条件读取实际状态，刷新配置并清除等待标志。
// 名称：FUN_08040d1c
// 地址：0x8040d1c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08040d1c(void)

{
  int iVar1;
  undefined4 uVar2;

  if ((DAT_2000e62c & 8) != 0) {
    FUN_0801c22c(0);
  }
  iVar1 = FUN_0801b628();
  if (iVar1 == 0) {
    uVar2 = FUN_0801b660();
    FUN_08022ff4();
    if ((DAT_2000e62c & 8) != 0) {
      FUN_080206f0(4,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x22e,"MCU_BrkEgyRecoyFb=%d",uVar2);
    }
  }
  DAT_2000e62c = DAT_2000e62c & 0xf7;
  return;
}
