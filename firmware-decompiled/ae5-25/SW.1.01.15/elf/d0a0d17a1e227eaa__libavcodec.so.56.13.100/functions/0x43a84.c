// 功能：功能未能确认；可见对 av_freep 的调用。
// 名称：FUN_00043a84
// 地址：0x43a84
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00043a84(int param_1)

{
  av_freep(param_1 + 0x410);
  return 0;
}
