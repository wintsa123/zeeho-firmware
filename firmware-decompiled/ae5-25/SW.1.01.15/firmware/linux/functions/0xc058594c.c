// 功能：解除设备探测阻塞：清除标志并在延迟探测已初始化时重新触发待处理设备。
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
