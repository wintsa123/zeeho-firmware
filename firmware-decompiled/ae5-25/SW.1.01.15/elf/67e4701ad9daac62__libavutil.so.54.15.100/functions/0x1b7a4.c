// 功能：实现 av_buffer_is_writable：检查条件或比较数据并返回判断结果；调用 DataMemoryBarrier，根据条件分支处理，读写参数对象字段，返回处理结果。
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
