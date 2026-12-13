// 功能：读取并返回 param_1 偏移 0x544 处的字段。
// 名称：av_format_get_metadata_header_padding
// 地址：0x9d004
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 av_format_get_metadata_header_padding(int param_1)

{
  return *(undefined4 *)(param_1 + 0x544);
}
