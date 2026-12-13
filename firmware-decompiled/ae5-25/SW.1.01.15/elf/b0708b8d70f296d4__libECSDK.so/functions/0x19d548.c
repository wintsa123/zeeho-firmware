// 功能：功能未能确认；函数体调用了 FUN_001afe10。
// 名称：FUN_0019d548
// 地址：0x19d548
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0019d548(int param_1)

{
  if (*(int *)(param_1 + 0x80) == 0) {
    return;
  }
  FUN_001afe10(param_1,5);
  return;
}
