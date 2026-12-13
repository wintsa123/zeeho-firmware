// 功能：功能未能确认；可见对 av_mallocz、av_opt_set_defaults 的调用。
// 名称：avcodec_dct_alloc
// 地址：0x998e8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 * avcodec_dct_alloc(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)av_mallocz(0x58);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &DAT_005ae650;
    av_opt_set_defaults();
  }
  return puVar1;
}
