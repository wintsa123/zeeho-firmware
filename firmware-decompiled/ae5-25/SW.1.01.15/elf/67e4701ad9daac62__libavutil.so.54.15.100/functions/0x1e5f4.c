// 功能：功能未能确认；可见对 av_expr_free、av_freep 的调用。
// 名称：av_expr_free
// 地址：0x1e5f4
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_expr_free(int param_1)

{
  int local_c [2];

  if (param_1 != 0) {
    local_c[0] = param_1;
    av_expr_free(*(undefined4 *)(param_1 + 0x14));
    av_expr_free(*(undefined4 *)(local_c[0] + 0x18));
    av_expr_free(*(undefined4 *)(local_c[0] + 0x1c));
    av_freep(local_c[0] + 0x20);
    av_freep(local_c);
  }
  return;
}
