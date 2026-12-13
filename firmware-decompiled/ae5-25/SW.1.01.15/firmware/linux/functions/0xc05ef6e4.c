// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
// 名称：watchdog_unregister_device
// 地址：0xc05ef6e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void watchdog_unregister_device
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  mutex_lock(&DAT_c082c070);
  if (DAT_c084ad98 == '\0') {
    puVar3 = (undefined4 *)*DAT_c082c07c;
    puVar2 = DAT_c082c07c;
    if ((undefined4 **)DAT_c082c07c != &DAT_c082c07c) {
      do {
        puVar1 = puVar3;
        if (param_1 == puVar2 + -0x16) {
          puVar3 = (undefined4 *)puVar2[1];
          puVar1[1] = puVar3;
          *puVar3 = puVar1;
          *puVar2 = 0x100;
          puVar2[1] = 0x200;
          mutex_unlock(&DAT_c082c070,puVar3,puVar1,param_4);
          return;
        }
        puVar3 = (undefined4 *)*puVar1;
        puVar2 = puVar1;
      } while ((undefined4 **)puVar1 != &DAT_c082c07c);
    }
  }
  else if (param_1 != (undefined4 *)0x0) {
    if (*(int *)(param_1[4] + 0x20) != 0) {
      unregister_restart_handler(param_1 + 0x10);
    }
    if ((int)(param_1[0x15] << 0x1d) < 0) {
      unregister_reboot_notifier(param_1 + 0xd);
    }
    watchdog_dev_unregister(param_1);
    ida_simple_remove(0xc084ad9c,*param_1);
    mutex_unlock(&DAT_c082c070);
    return;
  }
  mutex_unlock(&DAT_c082c070);
  return;
}
