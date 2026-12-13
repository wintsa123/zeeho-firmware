// 功能：返回表达式 *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) 的值。
// 名称：av_audio_fifo_space
// 地址：0x198d4
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_audio_fifo_space(int param_1)

{
  return *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8);
}
