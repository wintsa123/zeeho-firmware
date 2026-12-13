// 功能：功能未能确认；可见对 avio_close_dyn_buf、av_free 的调用。
// 名称：FUN_0008ad28
// 地址：0x8ad28
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0008ad28(int param_1)

{
  undefined4 local_c;

  if (*(int *)(param_1 + 8) != 0) {
    avio_close_dyn_buf(*(int *)(param_1 + 8),&local_c);
    av_free(local_c);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  av_free(*(undefined4 *)(param_1 + 0xc));
  av_free(param_1);
  return;
}
