// 功能：功能未能确认；可见对 remove_proc_entry、cn_queue_free_dev 的调用。
// 名称：cn_fini
// 地址：0xc0582354
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cn_fini(void)

{
  _DAT_c0849790 = 0;
  remove_proc_entry("connector",0);
  cn_queue_free_dev(DAT_c082149c);
  netlink_kernel_release(DAT_c0821494);
  return;
}
