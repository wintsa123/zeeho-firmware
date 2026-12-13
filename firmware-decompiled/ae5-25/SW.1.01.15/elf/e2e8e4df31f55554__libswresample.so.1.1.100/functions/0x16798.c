// 功能：功能未能确认；可见对 av_freep 的调用。
// 名称：FUN_00016798
// 地址：0x16798
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

void FUN_00016798(int *param_1)

{
  if (*param_1 == 0) {
    return;
  }
  av_freep(*param_1 + 4);
  av_freep(param_1);
  return;
}
