// 功能：将调用转交给 av_free。
// 名称：av_buffer_default_free
// 地址：0x1b5e0
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_buffer_default_free(undefined4 param_1,void *param_2)

{
  av_free(param_2);
  return;
}
