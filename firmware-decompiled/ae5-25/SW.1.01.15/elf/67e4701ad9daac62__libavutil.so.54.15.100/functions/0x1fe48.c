// 功能：返回表达式 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10) 的值。
// 名称：av_fifo_size
// 地址：0x1fe48
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_fifo_size(int param_1)

{
  return *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10);
}
