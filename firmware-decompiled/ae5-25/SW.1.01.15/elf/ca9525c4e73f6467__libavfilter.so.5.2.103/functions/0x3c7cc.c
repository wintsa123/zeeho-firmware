// 功能：功能未能确认；可见对 av_buffer_unref 的调用。
// 名称：FUN_0003c7cc
// 地址：0x3c7cc
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_0003c7cc(undefined4 param_1)

{
  undefined4 local_c [2];

  local_c[0] = param_1;
  av_buffer_unref(local_c);
  return;
}
