// 功能：功能未能确认；可见对 av_freep 的调用。
// 名称：FUN_0003dc08
// 地址：0x3dc08
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0003dc08(int param_1)

{
  av_freep(param_1 + 0x18);
  FUN_00033300(param_1);
  return;
}
