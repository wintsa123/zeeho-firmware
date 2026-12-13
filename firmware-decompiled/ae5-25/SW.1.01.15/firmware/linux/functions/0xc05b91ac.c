// 功能：功能未能确认；USB 设备的通知路径（usb_bus_notify），调用 usb_create_sysfs_dev_files、usb_create_sysfs_intf_files、usb_remove_sysfs_dev_files。
// 名称：usb_bus_notify
// 地址：0xc05b91ac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_bus_notify(undefined4 param_1,int param_2,int param_3)

{
  if (param_2 == 1) {
    if (*(undefined4 **)(param_3 + 0x30) == &DAT_c0824ffc) {
      usb_create_sysfs_dev_files(param_3 + -0x70);
    }
    else if (*(undefined4 **)(param_3 + 0x30) == (undefined4 *)&DAT_c0825264) {
      usb_create_sysfs_intf_files(param_3 + -0x20);
    }
  }
  else if (param_2 == 2) {
    if (*(undefined4 **)(param_3 + 0x30) == &DAT_c0824ffc) {
      usb_remove_sysfs_dev_files(param_3 + -0x70);
    }
    else if (*(undefined4 **)(param_3 + 0x30) == (undefined4 *)&DAT_c0825264) {
      usb_remove_sysfs_intf_files(param_3 + -0x20);
    }
  }
  return 0;
}
