// 功能：将 param_2 写入 param_1 偏移 0x1c8 处的字段。
// 名称：av_frame_set_metadata
// 地址：0x20614
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_frame_set_metadata(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1c8) = param_2;
  return;
}
