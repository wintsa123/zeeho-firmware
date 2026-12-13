// 功能：功能未能确认；可见对 av_freep 的调用。
// 名称：av_hash_freep
// 地址：0x217d0
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_hash_freep(int *param_1)

{
  if (*param_1 != 0) {
    av_freep();
  }
  av_freep(param_1);
  return;
}
