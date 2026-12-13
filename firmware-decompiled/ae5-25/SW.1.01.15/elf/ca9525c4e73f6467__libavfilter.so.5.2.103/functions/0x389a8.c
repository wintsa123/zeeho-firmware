// 功能：功能未能确认；可见对 av_frame_free、av_freep 的调用。
// 名称：avfilter_link_free
// 地址：0x389a8
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void avfilter_link_free(int *param_1)

{
  if (*param_1 == 0) {
    return;
  }
  av_frame_free(*param_1 + 0x7c);
  av_freep(param_1);
  return;
}
