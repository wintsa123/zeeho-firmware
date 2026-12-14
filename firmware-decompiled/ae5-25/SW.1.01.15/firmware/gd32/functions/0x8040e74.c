// 功能：输入位置变化时更新 0x2000e6e6 并记录新值。
// 名称：FUN_08040e74
// 地址：0x8040e74
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08040e74(uint param_1)

{
  if (DAT_2000e6e6 != param_1) {
    DAT_2000e6e6 = (byte)param_1;
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x18e,"place=%d",param_1);
  }
  FUN_0801c560(param_1);
  FUN_0803bfb4(5,param_1);
  return;
}
