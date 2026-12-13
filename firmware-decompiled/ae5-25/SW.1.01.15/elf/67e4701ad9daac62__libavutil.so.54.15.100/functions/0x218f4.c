// 功能：功能未能确认；可见对 av_free 的调用。
// 名称：av_hmac_free
// 地址：0x218f4
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_hmac_free(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  av_free((void *)*param_1);
  av_free(param_1);
  return;
}
