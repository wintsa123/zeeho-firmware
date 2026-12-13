// 功能：功能未能确认；可见对 av_frame_free 的调用。
// 名称：FUN_0007a2a0
// 地址：0x7a2a0
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0007a2a0(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_c [2];

  local_c[0] = param_2;
  av_frame_free(local_c);
  return 0;
}
