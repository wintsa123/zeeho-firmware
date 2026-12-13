// 功能：功能未能确认；函数体调用了 FUN_001af4ec。
// 名称：FUN_001af598
// 地址：0x1af598
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001af598(int param_1,int param_2)

{
  if ((param_2 == 0) || (*(int *)(param_1 + 0xc) == 0)) {
    return;
  }
  FUN_001af4ec();
  return;
}
