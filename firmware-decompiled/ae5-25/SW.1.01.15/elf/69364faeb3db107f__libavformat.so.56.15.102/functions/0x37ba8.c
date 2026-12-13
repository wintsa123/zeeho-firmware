// 功能：功能未能确认；可见对 av_free 的调用。
// 名称：FUN_00037ba8
// 地址：0x37ba8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00037ba8(int param_1)

{
  av_free(**(undefined4 **)(param_1 + 0xc));
  return 0;
}
