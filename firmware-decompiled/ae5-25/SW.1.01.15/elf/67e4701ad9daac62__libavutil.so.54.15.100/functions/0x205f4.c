// 功能：将 param_2 写入 param_1 偏移 0x1d0 处的字段。
// 名称：av_frame_set_channels
// 地址：0x205f4
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_frame_set_channels(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1d0) = param_2;
  return;
}
