// 功能：功能未能确认；可见对 av_freep 的调用。
// 名称：FUN_0002f228
// 地址：0x2f228
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0002f228(undefined4 param_1,undefined4 param_2)

{
  av_freep();
  av_freep(param_2);
  return;
}
