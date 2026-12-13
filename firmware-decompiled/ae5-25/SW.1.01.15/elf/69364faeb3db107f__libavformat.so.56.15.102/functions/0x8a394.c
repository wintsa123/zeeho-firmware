// 功能：功能未能确认；可见对 avio_close_dyn_buf、av_free 的调用。
// 名称：FUN_0008a394
// 地址：0x8a394
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0008a394(int *param_1)

{
  undefined4 local_c;

  if (*param_1 != 0) {
    avio_close_dyn_buf(*param_1,&local_c);
    av_free(local_c);
  }
  av_free(param_1);
  return;
}
