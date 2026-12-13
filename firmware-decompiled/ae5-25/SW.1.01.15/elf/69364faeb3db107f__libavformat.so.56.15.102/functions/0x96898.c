// 功能：功能未能确认；可见对 av_freep、av_hmac_free 的调用。
// 名称：FUN_00096898
// 地址：0x96898
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00096898(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  av_freep();
  if (*(int *)(param_1 + 4) != 0) {
    av_hmac_free();
  }
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}
