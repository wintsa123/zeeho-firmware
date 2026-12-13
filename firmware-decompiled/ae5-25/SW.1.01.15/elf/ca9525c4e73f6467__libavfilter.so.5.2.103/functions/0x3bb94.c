// 功能：功能未能确认；可见对 avfilter_unref_buffer 的调用。
// 名称：avfilter_unref_bufferp
// 地址：0x3bb94
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void avfilter_unref_bufferp(undefined4 *param_1)

{
  avfilter_unref_buffer(*param_1);
  *param_1 = 0;
  return;
}
