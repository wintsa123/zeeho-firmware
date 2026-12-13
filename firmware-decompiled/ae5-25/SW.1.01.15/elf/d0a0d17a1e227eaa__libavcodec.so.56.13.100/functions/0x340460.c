// 功能：将调用转交给 avcodec_default_get_buffer2。
// 名称：avcodec_default_get_buffer
// 地址：0x340460
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void avcodec_default_get_buffer(undefined4 param_1,undefined4 param_2)

{
  avcodec_default_get_buffer2(param_1,param_2,0);
  return;
}
