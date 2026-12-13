// 功能：功能未能确认；可见对 av_get_cpu_flags 的调用。
// 名称：av_set_cpu_flags_mask
// 地址：0x1c9fc
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_set_cpu_flags_mask(uint param_1)

{
  uint uVar1;

  DAT_0005c3d0 = 0;
  uVar1 = av_get_cpu_flags();
  DAT_0005c3cc = uVar1 & param_1;
  DAT_0005c3d0 = 1;
  return;
}
