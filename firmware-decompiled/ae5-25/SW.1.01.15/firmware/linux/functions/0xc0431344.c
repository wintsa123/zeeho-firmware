// 功能：功能未能确认；可见对 blocking_notifier_call_chain、__usermodehelper_disable 的调用。
// 名称：kernel_halt
// 地址：0xc0431344
// 组件：Linux
// 反编译器：Ghidra 12.2

void kernel_halt(void)

{
  blocking_notifier_call_chain(&DAT_c0809008,2,0);
  DAT_c0800804 = 2;
  __usermodehelper_disable();
  device_shutdown();
  migrate_to_reboot_cpu();
  syscore_shutdown();
  printk(&DAT_c074e588);
  kmsg_dump(5);
  machine_halt();
  return;
}
