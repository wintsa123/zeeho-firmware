// 功能：功能未能确认；可见对 cancel_delayed_work_sync 的调用。
// 名称：slab_offline_cpu
// 地址：0xc048a674
// 组件：Linux
// 反编译器：Ghidra 12.2

void slab_offline_cpu(void)

{
  cancel_delayed_work_sync(&DAT_c0819734);
  DAT_c0819740 = 0;
  return;
}
