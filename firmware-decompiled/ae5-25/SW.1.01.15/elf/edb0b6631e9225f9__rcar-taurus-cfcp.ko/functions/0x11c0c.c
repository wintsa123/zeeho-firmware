// 功能：读取 cfcp_frame_to_package。
// 名称：get_cfcp_frame_to_package
// 地址：0x11c0c
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

undefined4 get_cfcp_frame_to_package(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_1c [2];

  local_1c[0] = 0;
  __memzero(param_2,0x400);
  iVar1 = cfcp_dequeue_addr_fifo(param_1,param_1 + 0x1464,param_2,local_1c);
  if (iVar1 < 0) {
    printk(&_LC0,"get_cfcp_frame_to_package",0x1a);
  }
  else {
    iVar1 = cfcp_dequeue_addr_fifo(param_1,param_1 + 0x1478,param_2,local_1c);
    if (iVar1 < 0) {
      printk(&_LC1,"get_cfcp_frame_to_package",0x24);
    }
    else {
      iVar1 = cfcp_dequeue_addr_fifo(param_1,param_1 + 0x148c,param_2,local_1c);
      if (iVar1 < 0) {
        printk(&_LC2,"get_cfcp_frame_to_package",0x32);
      }
    }
  }
  return local_1c[0];
}
