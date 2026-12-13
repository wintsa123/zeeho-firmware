// 功能：功能未能确认；可见对 printk、kthread_create_on_node 的调用。
// 名称：cfcp_thread_init
// 地址：0x132c8
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

uint cfcp_thread_init(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;

  printk(&_LC0,"cfcp_thread_init",0x21);
  uVar1 = kthread_create_on_node(cfcp_write_kthread,param_1,0xffffffff,"cfcp_write");
  if (uVar1 < 0xfffff001) {
    wake_up_process();
    uVar2 = 0;
    cfcp_task = uVar1;
  }
  else {
    cfcp_task = uVar1;
    printk(&_LC2,"cfcp_thread_init",0x28,uVar1);
    uVar2 = uVar1;
  }
  printk(&_LC3,"cfcp_thread_init",0x2b);
  uVar1 = kthread_create_on_node(cfcp_read_kthread,param_1,0xffffffff,"cfcp_read");
  if (uVar1 < 0xfffff001) {
    wake_up_process();
    cfcp_task = uVar1;
    printk(&_LC5,"cfcp_thread_init",0x38);
  }
  else {
    cfcp_task = uVar1;
    printk(&_LC2,"cfcp_thread_init",0x33,uVar1);
    uVar2 = uVar1;
  }
  return uVar2;
}
