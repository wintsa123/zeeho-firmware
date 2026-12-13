// 功能：将调用转交给 aws_hash_table_clean_up。
// 名称：FUN_00446df0
// 地址：0x446df0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00446df0(void)

{
  aws_hash_table_clean_up(&DAT_0068949c);
  return;
}
