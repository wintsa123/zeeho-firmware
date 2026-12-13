// 功能：功能未能确认；可见对 kernel_restart_prepare、migrate_to_reboot_cpu 的调用。
// 名称：kernel_restart
// 地址：0xc04312d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void kernel_restart(int param_1)

{
  kernel_restart_prepare();
  migrate_to_reboot_cpu();
  syscore_shutdown();
  if (param_1 == 0) {
    printk(&DAT_c074e4f8);
  }
  else {
    printk(&DAT_c074e518,param_1);
  }
  kmsg_dump(4);
  machine_restart(param_1);
  return;
}
