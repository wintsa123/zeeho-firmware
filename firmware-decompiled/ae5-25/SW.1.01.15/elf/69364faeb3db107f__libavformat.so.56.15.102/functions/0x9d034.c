// 功能：读取并返回 param_1 偏移 0x10 处的字段。
// 名称：av_stream_get_end_pts
// 地址：0x9d034
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined8 av_stream_get_end_pts(int param_1)

{
  return *(undefined8 *)(param_1 + 0x10);
}
