// 功能：功能未能确认；可见对 avio_close_dyn_buf、av_free 的调用。
// 名称：FUN_00086aec
// 地址：0x86aec
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00086aec(int *param_1)

{
  undefined4 local_14 [2];

  if (*param_1 != 0) {
    local_14[0] = 0;
    avio_close_dyn_buf(*param_1,local_14);
    *param_1 = 0;
    av_free(local_14[0]);
  }
  av_freep(param_1 + 0x24);
  av_free(param_1);
  return;
}
