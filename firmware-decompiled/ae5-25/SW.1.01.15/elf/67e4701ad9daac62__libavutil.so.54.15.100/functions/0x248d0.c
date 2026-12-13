// 功能：功能未能确认；可见对 av_free 的调用。
// 名称：av_freep
// 地址：0x248d0
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_freep(undefined4 *param_1)

{
  av_free((void *)*param_1);
  *param_1 = 0;
  return;
}
