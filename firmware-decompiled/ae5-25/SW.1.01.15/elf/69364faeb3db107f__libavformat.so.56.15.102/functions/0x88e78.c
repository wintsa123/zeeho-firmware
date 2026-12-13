// 功能：功能未能确认；可见对 av_free 的调用。
// 名称：FUN_00088e78
// 地址：0x88e78
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00088e78(int param_1)

{
  av_free(*(undefined4 *)(param_1 + 0x1c));
  av_free(*(undefined4 *)(param_1 + 0x18));
  av_free(param_1);
  return;
}
