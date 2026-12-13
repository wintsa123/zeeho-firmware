// 功能：功能未能确认；可见对 av_freep 的调用。
// 名称：FUN_000344e8
// 地址：0x344e8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000344e8(int param_1)

{
  FUN_0009fdb4(param_1 + 0xf0);
  FUN_0009fdb4(param_1 + 0x110);
  FUN_0009fdb4(param_1 + 0x100);
  FUN_0009fdb4(param_1 + 0x120);
  av_freep(param_1 + 0x440);
  return;
}
