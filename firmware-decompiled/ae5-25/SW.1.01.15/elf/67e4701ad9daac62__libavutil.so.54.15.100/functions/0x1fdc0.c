// 功能：功能未能确认。
// 名称：av_fifo_reset
// 地址：0x1fdc0
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_fifo_reset(undefined4 *param_1)

{
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[1] = *param_1;
  param_1[2] = *param_1;
  return;
}
