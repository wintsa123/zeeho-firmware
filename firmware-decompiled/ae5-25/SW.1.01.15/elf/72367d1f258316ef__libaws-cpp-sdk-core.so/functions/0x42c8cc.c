// 功能：功能未能确认；可见对 aws_channel_acquire_hold 的调用。
// 名称：FUN_0042c8cc
// 地址：0x42c8cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0042c8cc(int param_1,int param_2)

{
  *(int *)(*(int *)(param_1 + 0xc) + 0x14) = param_2;
  aws_channel_acquire_hold(*(undefined4 *)(param_2 + 4));
  return;
}
