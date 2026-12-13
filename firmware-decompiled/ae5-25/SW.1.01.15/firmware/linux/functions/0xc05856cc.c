// 功能：功能未能确认；可见对 driver_deferred_probe_trigger_part_0、flush_work 的调用。
// 名称：deferred_probe_initcall
// 地址：0xc05856cc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 deferred_probe_initcall(void)

{
  DAT_c08497c0 = 1;
  driver_deferred_probe_trigger_part_0();
  flush_work(&DAT_c08215d0);
  return 0;
}
