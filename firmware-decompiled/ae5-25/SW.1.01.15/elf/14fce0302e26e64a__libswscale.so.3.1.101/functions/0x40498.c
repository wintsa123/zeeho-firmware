// 功能：功能未能确认；可见对 av_mallocz、av_opt_set_defaults 的调用。
// 名称：sws_alloc_context
// 地址：0x40498
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

undefined4 * sws_alloc_context(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)av_mallocz(0x6dd0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &sws_context_class;
    av_opt_set_defaults();
  }
  return puVar1;
}
