// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0x160 处的操作。
// 名称：av_frame_set_channel_layout
// 地址：0x205e4
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_frame_set_channel_layout
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x160) = param_3;
  *(undefined4 *)(param_1 + 0x164) = param_4;
  return;
}
