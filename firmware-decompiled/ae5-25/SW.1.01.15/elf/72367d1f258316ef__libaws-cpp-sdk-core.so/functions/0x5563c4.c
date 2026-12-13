// 功能：将调用转交给 aws_partition_info_destroy。
// 名称：FUN_005563c4
// 地址：0x5563c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_005563c4(undefined4 param_1)

{
  aws_partition_info_destroy(param_1);
  return;
}
