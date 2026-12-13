// 功能：功能未能确认；USB 设备的移除路径（usb_remove_sysfs_dev_files），调用 sysfs_unmerge_group、sysfs_remove_file_from_group、device_remove_bin_file。
// 名称：usb_remove_sysfs_dev_files
// 地址：0xc05c6e5c
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_remove_sysfs_dev_files(int param_1)

{
  int iVar1;

  iVar1 = param_1 + 0x78;
  sysfs_unmerge_group(iVar1,&DAT_c0825340);
  sysfs_unmerge_group(iVar1,&DAT_c0825354);
  sysfs_remove_file_from_group(iVar1,&DAT_c0825368,"power");
  device_remove_bin_file(param_1 + 0x70,&DAT_c0825378);
  return;
}
