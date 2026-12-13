// 功能：功能未能确认；可见对 av_free 的调用。
// 名称：FUN_000479d8
// 地址：0x479d8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_000479d8(int param_1)

{
  av_free(*(undefined4 *)(param_1 + 4));
  av_free(*(undefined4 *)(param_1 + 8));
  av_free(*(undefined4 *)(param_1 + 0xc));
  av_free(*(undefined4 *)(param_1 + 0x10));
  av_free(param_1);
  return;
}
