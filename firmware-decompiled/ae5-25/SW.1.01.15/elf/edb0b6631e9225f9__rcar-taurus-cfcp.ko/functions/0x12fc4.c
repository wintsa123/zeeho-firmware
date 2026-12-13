// 功能：注销 cfcp_device。
// 名称：unregister_cfcp_device
// 地址：0x12fc4
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

undefined4
unregister_cfcp_device(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;

  printk(&_LC27,"unregister_cfcp_device",0x259,param_4,param_4);
  mutex_lock(&DAT_000155a4);
  uVar2 = 0;
  piVar1 = &DAT_00018e30;
  do {
    if (*piVar1 == param_1) {
      cdev_del(param_1 + 0xc);
      unregister_chrdev_region(*(undefined4 *)(param_1 + 0x40),1);
      device_destroy(*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x40));
      class_destroy(*(undefined4 *)(param_1 + 0x48));
      (&DAT_00018e30)[uVar2] = 0;
      DAT_00018e2c = DAT_00018e2c & ~(1 << (uVar2 & 0xff));
      break;
    }
    uVar2 = uVar2 + 1;
    piVar1 = piVar1 + 1;
  } while (uVar2 != 0x20);
  mutex_unlock(&DAT_000155a4);
  printk(&_LC28,"unregister_cfcp_device",0x266);
  return 0;
}
