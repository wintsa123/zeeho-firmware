// 功能：实现 store_usb_role：设置、写入或发送数据；调用 kstrtouint、down、printk、up，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：store_usb_role
// 地址：0x11390
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 store_usb_role(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int local_1c [2];

  iVar2 = *(int *)(param_1 + -0xc);
  iVar1 = kstrtouint(param_3,0,local_1c);
  if (iVar1 != 0) {
    return param_4;
  }
  down(&usb_ic_reset_sem + (*(int *)(param_1 + -0xc) + -1) * 0xc);
  uRamf080000c = 1 << (iVar2 + 5U & 0xff) | 1 << (iVar2 + 7U & 0xff);
  uRamf080000c = uRamf080000c | uRamf080000c << 0x10;
  if (local_1c[0] == 1) {
    _DAT_f080018c = 0x10001;
  }
  else if (local_1c[0] == 0) {
    _DAT_f080018c = 0x70007;
  }
  else {
    printk(&_LC19);
  }
  up(&usb_ic_reset_sem + (*(int *)(param_1 + -0xc) + -1) * 0xc);
  return param_4;
}
