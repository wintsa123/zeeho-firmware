// 功能：清理 HPACK 静态表的完整头与仅名称两个哈希表
// 名称：aws_hpack_static_table_clean_up
// 地址：0x450fd4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_hpack_static_table_clean_up(void)

{
  aws_hash_table_clean_up(&DAT_0068970c);
  aws_hash_table_clean_up(&DAT_00689710);
  return;
}
