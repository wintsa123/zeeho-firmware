// 功能：将调用转交给 aws_ref_count_release。
// 名称：FUN_0045cd94
// 地址：0x45cd94
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0045cd94(int param_1)

{
  aws_ref_count_release(param_1 + 4);
  return;
}
