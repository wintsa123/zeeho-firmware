// 功能：返回表达式 *(undefined4 *)(*param_1 + 0x18) 的值。
// 名称：aws_hash_table_get_entry_count
// 地址：0x5662ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_hash_table_get_entry_count(int *param_1)

{
  return *(undefined4 *)(*param_1 + 0x18);
}
