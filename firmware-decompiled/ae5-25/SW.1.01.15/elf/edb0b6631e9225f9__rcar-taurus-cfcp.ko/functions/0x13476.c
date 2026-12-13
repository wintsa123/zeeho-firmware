// 功能：功能未能确认；可见对 printk、filp_close 的调用。
// 名称：cfcp_device_uart_close
// 地址：0x13476
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

void cfcp_device_uart_close(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  printk(&_LC6,"cfcp_device_uart_close",0x86,param_4,param_4);
  filp_close(*(undefined4 *)(param_1 + 0x4c),0);
  printk(&_LC7,"cfcp_device_uart_close",0x8a);
  return;
}
