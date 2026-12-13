// 功能：将调用转交给 aws_mem_release。
// 名称：FUN_005697c4
// 地址：0x5697c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_005697c4(int param_1)

{
  aws_mem_release(*(undefined4 *)(*(int *)(param_1 + 8) + 0xc),*(int *)(param_1 + 8));
  return;
}
