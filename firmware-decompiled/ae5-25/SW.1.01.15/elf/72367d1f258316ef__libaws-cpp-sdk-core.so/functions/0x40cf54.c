// 功能：清理 AWS 签名忽略表：依次清理三个全局哈希表。
// 名称：aws_signing_clean_up_signing_tables
// 地址：0x40cf54
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_signing_clean_up_signing_tables(void)

{
  aws_hash_table_clean_up(&DAT_006893e8);
  aws_hash_table_clean_up(&DAT_006893e0);
  aws_hash_table_clean_up(&DAT_006893e4);
  return;
}
