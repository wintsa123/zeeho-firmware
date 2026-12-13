// 功能：功能未能确认；可见对 printk、DataSynchronizationBarrier 的调用。
// 名称：cfcp_device_uart_open
// 地址：0x133b0
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

undefined4 cfcp_device_uart_open(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 local_20 [2];

  printk(&_LC2,"cfcp_device_uart_open",0x5b,jiffies);
  uVar2 = *(undefined4 *)(((uint)local_20 & 0xffffe000) + 8);
  *(undefined4 *)(((uint)local_20 & 0xffffe000) + 8) = 0;
  DataSynchronizationBarrier(7);
  InstructionSynchronizationBarrier(0xf);
  local_20[0] = 1;
  printk(&_LC3,"cfcp_device_uart_open",100,*param_1);
  uVar1 = filp_open(*param_1,0x902,0);
  *(undefined4 *)(((uint)local_20 & 0xffffe000) + 8) = uVar2;
  DataSynchronizationBarrier(7);
  InstructionSynchronizationBarrier(0xf);
  if ((uVar1 == 0) || (0xfffff000 < uVar1)) {
    printk(&_LC4,"cfcp_device_uart_open",0x7a,0);
    uVar2 = 0xffffffed;
  }
  else {
    param_1[0x13] = uVar1;
    printk(&_LC5,"cfcp_device_uart_open",0x80);
    uVar2 = 0;
  }
  return uVar2;
}
