// 功能：功能未能确认；可见对 av_freep、av_free 的调用。
// 名称：FUN_0003b9a4
// 地址：0x3b9a4
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_0003b9a4(undefined4 *param_1)

{
  if ((undefined4 *)param_1[8] != param_1) {
    av_freep(param_1 + 8);
  }
  av_free(*param_1);
  av_free(param_1);
  return;
}
