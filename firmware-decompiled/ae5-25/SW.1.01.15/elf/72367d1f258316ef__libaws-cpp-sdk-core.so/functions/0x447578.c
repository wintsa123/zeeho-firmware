// 功能：功能未能确认；可见对 aws_hash_table_clean_up 的调用。
// 名称：FUN_00447578
// 地址：0x447578
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00447578(void)

{
  aws_hash_table_clean_up(&DAT_006895e0);
  aws_hash_table_clean_up(&DAT_006895e4);
  return;
}
