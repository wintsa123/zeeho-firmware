// 功能：功能未能确认；可见对 av_free 的调用。
// 名称：av_rdft_end
// 地址：0x2f09e
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void av_rdft_end(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_00047880();
  av_free(param_1);
  return;
}
