// 功能：功能未能确认；可见使用内存屏障的操作。
// 名称：av_buffer_is_writable
// 地址：0x1b7a4
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

bool av_buffer_is_writable(int *param_1)

{
  if (*(int *)(*param_1 + 0x14) << 0x1f < 0) {
    return false;
  }
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  return *(int *)(*param_1 + 8) == 1;
}
