// 功能：功能未能确认；可见对 av_freep 的调用。
// 名称：FUN_00031688
// 地址：0x31688
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00031688(int param_1)

{
  FUN_00047880(param_1 + 8);
  av_freep(param_1 + 100);
  return;
}
