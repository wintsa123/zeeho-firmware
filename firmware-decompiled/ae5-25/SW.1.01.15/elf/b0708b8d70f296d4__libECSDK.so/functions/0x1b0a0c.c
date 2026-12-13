// 功能：返回表达式 *(int *)(param_1 + 0x278) != 2 的值。
// 名称：FUN_001b0a0c
// 地址：0x1b0a0c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool FUN_001b0a0c(int param_1)

{
  return *(int *)(param_1 + 0x278) != 2;
}
