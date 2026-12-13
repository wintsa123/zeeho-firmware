// 功能：功能未能确认；可见对 run_cmd、printk 的调用。
// 名称：reboot_work_func
// 地址：0xc0431318
// 组件：Linux
// 反编译器：Ghidra 12.2

void reboot_work_func(void)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;

  iVar1 = run_cmd("/sbin/reboot");
  if (iVar1 == 0) {
    return;
  }
  printk(&DAT_c074e548);
  emergency_sync();
  kernel_restart(0,extraout_r1,extraout_r2,in_r3);
  return;
}
