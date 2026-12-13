// 功能：功能未能确认；可见对 av_freep 的调用。
// 名称：FUN_0001f574
// 地址：0x1f574
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0001f574(int param_1)

{
  av_freep();
  av_freep(param_1 + 4);
  av_freep(param_1 + 8);
  av_freep(param_1 + 0xc);
  av_freep(param_1 + 0x10);
  av_freep(param_1 + 0x48);
  return;
}
