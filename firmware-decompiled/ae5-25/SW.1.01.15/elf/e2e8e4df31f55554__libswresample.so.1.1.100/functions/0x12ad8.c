// 功能：功能未能确认；可见对 av_freep 的调用。
// 名称：FUN_00012ad8
// 地址：0x12ad8
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

void FUN_00012ad8(int param_1)

{
  av_freep(param_1 + 0x2b48);
  av_freep(param_1 + 0x2b4c);
  av_freep(param_1 + 0x2b54);
  av_freep(param_1 + 0x2b50);
  return;
}
