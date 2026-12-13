// 功能：功能未能确认；可见对 aws_hash_table_clean_up 的调用。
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
