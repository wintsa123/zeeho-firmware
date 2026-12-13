// 功能：将调用转交给 aws_mem_release。
// 名称：FUN_0043f43c
// 地址：0x43f43c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0043f43c(int param_1)

{
  aws_mem_release(*(undefined4 *)(param_1 + 4),param_1);
  return;
}
