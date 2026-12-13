// 功能：功能未能确认；可见对 wait_for_device_probe 的调用。
// 名称：device_block_probing
// 地址：0xc058593c
// 组件：Linux
// 反编译器：Ghidra 12.2

void device_block_probing(void)

{
  DAT_c08497c1 = 1;
  wait_for_device_probe();
  return;
}
