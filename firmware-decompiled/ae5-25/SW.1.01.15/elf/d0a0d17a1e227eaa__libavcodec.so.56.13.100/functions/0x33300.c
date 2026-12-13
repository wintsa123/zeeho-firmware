// 功能：功能未能确认；可见对 av_freep 的调用。
// 名称：FUN_00033300
// 地址：0x33300
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00033300(int param_1)

{
  av_freep(param_1 + 8);
  av_freep(param_1 + 0xc);
  return;
}
