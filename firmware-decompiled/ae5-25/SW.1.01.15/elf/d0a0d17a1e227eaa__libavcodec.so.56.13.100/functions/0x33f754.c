// 功能：功能未能确认；可见对 av_buffer_unref 的调用。
// 名称：FUN_0033f754
// 地址：0x33f754
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0033f754(undefined4 param_1)

{
  undefined4 local_c [2];

  local_c[0] = param_1;
  av_buffer_unref(local_c);
  return;
}
