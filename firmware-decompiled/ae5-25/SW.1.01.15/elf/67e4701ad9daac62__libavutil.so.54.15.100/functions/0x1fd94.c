// 功能：功能未能确认；可见对 av_freep、av_free 的调用。
// 名称：av_fifo_free
// 地址：0x1fd94
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_fifo_free(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  av_freep();
  av_free(param_1);
  return;
}
