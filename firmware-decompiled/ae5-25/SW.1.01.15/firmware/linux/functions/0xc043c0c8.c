// 功能：系统关机流程：调用关机通知链、禁用 usermodehelper、device_shutdown 关闭设备、migrate_to_reboot_cpu、syscore_shutdown、kmsg_dump，最后 machine_power_off。
// 名称：do_poweroff
// 地址：0xc043c0c8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void do_poweroff(void)

{
  blocking_notifier_call_chain(&DAT_c0809008,3,0);
  DAT_c0800804 = 3;
  __usermodehelper_disable(2);
  device_shutdown();
  if (_DAT_c0838500 != (code *)0x0) {
    (*_DAT_c0838500)();
  }
  migrate_to_reboot_cpu();
  syscore_shutdown();
  printk(&DAT_c074e5a4);
  kmsg_dump(6);
  machine_power_off();
  return;
}
