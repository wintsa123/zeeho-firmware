// 功能：功能未能确认；USB 设备的移除路径（usb_remove_sysfs_intf_files），调用 device_remove_file。
// 名称：usb_remove_sysfs_intf_files
// 地址：0xc05c6f88
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_remove_sysfs_intf_files(int param_1)

{
  if ((int)((uint)*(byte *)(param_1 + 0x18) << 0x1f) < 0) {
    device_remove_file(param_1 + 0x20,&DAT_c08253a8);
    *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) & 0xfe;
    return;
  }
  return;
}
