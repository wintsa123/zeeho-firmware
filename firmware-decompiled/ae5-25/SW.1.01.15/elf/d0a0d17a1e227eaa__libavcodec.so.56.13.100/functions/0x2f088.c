// 功能：功能未能确认；可见对 av_free 的调用。
// 名称：av_mdct_end
// 地址：0x2f088
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void av_mdct_end(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_0003dc08();
  av_free(param_1);
  return;
}
