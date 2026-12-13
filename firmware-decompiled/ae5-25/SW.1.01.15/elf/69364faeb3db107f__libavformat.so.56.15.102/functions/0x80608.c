// 功能：功能未能确认；可见对 av_freep 的调用。
// 名称：FUN_00080608
// 地址：0x80608
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00080608(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  av_freep(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}
