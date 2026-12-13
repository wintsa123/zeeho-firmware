// 功能：功能未能确认；可见对 driver_deferred_probe_trigger_part_0 的调用。
// 名称：device_unblock_probing
// 地址：0xc058594c
// 组件：Linux
// 反编译器：Ghidra 12.2

void device_unblock_probing(void)

{
  DAT_c08497c1 = 0;
  if (DAT_c08497c0 == '\0') {
    return;
  }
  driver_deferred_probe_trigger_part_0();
  return;
}
