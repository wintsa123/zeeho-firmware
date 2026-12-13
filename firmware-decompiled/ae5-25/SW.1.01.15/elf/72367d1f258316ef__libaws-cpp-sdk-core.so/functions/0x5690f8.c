// 功能：调用 memset 按字节填充内存。
// 名称：aws_linked_hash_table_clean_up
// 地址：0x5690f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_linked_hash_table_clean_up(void *param_1)

{
  aws_hash_table_clean_up((int)param_1 + 0x14);
  memset(param_1,0,0x20);
  return;
}
