// 功能：向 USB 总线注册 usb_device_driver：填写 owner、probe、disconnect 回调与 driver 成员后调用 driver_register 并打印成败信息。
// 名称：usb_register_device_driver
// 地址：0xc05c39d4
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_register_device_driver
              (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = usb_disabled();
  if (iVar1 == 0) {
    param_1[7] = param_2;
    param_1[6] = &DAT_c082527c;
    param_1[0xd] = 0xc05c45dd;
    param_1[5] = *param_1;
    param_1[0xe] = 0xc05c3cdd;
    param_1[0x15] = 1;
    iVar1 = driver_register(param_1 + 5);
    if (iVar1 == 0) {
      printk(&DAT_c07723d4,"usbcore",*param_1,&DAT_c0824ff8,param_4);
    }
    else {
      printk(&DAT_c07723fc,"usbcore",iVar1,*param_1,param_4);
    }
  }
  else {
    iVar1 = -0x13;
  }
  return iVar1;
}
