// 功能：清理 HTTP 头名称映射的两个全局哈希表，释放其内部条目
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
