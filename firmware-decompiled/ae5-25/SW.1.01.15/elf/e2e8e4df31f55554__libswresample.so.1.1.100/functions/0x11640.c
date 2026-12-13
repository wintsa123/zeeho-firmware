// 功能：功能未能确认；可见对 av_mallocz、av_opt_set_defaults 的调用。
// 名称：swr_alloc
// 地址：0x11640
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

undefined4 * processEntry swr_alloc(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)av_mallocz(0x3f90);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_s_SWResampler_0002d160;
    av_opt_set_defaults();
  }
  return puVar1;
}
