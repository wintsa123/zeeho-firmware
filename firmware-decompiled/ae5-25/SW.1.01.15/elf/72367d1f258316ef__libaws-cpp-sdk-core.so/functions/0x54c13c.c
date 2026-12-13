// 功能：调用 aws_hash_table_get_entry_count 并返回其结果。
// 名称：aws_profile_collection_get_profile_count
// 地址：0x54c13c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_profile_collection_get_profile_count(int param_1)

{
  undefined4 uVar1;

  uVar1 = aws_hash_table_get_entry_count(param_1 + 8);
  return uVar1;
}
