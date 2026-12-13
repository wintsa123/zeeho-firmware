// 功能：将调用转交给 aws_hash_table_clear。
// 名称：aws_linked_hash_table_clear
// 地址：0x5692cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_linked_hash_table_clear(int param_1)

{
  aws_hash_table_clear(param_1 + 0x14);
  return;
}
