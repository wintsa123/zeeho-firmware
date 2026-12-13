// 功能：功能未能确认；可见对 avio_close_dyn_buf、av_free 的调用。
// 名称：FUN_000881f8
// 地址：0x881f8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_000881f8(int *param_1)

{
  undefined4 local_c;

  if (*param_1 != 0) {
    avio_close_dyn_buf(*param_1,&local_c);
    av_free(local_c);
    *param_1 = 0;
  }
  av_free(param_1);
  return;
}
