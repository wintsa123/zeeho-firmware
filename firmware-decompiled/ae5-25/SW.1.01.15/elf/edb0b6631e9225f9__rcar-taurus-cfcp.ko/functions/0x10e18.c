// 功能：功能未能确认；可见对 printk、__kfifo_in 的调用。
// 名称：cfcp_enqueue_fifo
// 地址：0x10e18
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

undefined4 cfcp_enqueue_fifo(int *param_1)

{
  undefined4 uVar1;

  if ((uint)param_1[2] < (uint)(*param_1 - param_1[1])) {
    printk(&_LC0,"cfcp_enqueue_fifo",0x18);
    return 0xfffffff4;
  }
  uVar1 = __kfifo_in();
  return uVar1;
}
