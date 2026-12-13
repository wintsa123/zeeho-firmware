// 功能：功能未能确认；可见对 av_frame_unref、av_freep 的调用。
// 名称：av_frame_free
// 地址：0x20858
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_frame_free(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  if (*param_1 == 0) {
    return;
  }
  av_frame_unref();
  av_freep(param_1);
  return;
}
