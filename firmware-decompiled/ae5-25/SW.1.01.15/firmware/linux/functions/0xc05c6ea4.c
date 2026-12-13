// 功能：功能未能确认；USB 设备的创建路径（usb_create_sysfs_dev_files），调用 device_create_bin_file、sysfs_add_file_to_group、sysfs_merge_group。
// 名称：usb_create_sysfs_dev_files
// 地址：0xc05c6ea4
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_create_sysfs_dev_files(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = device_create_bin_file(param_1 + 0x70,&DAT_c0825378,param_3,param_4,param_4);
  if (iVar1 == 0) {
    if (*(undefined4 **)(param_1 + 0xa0) != &DAT_c0824ffc) {
      return 0;
    }
    iVar2 = param_1 + 0x78;
    if (*(char *)(param_1 + 0x1ac) != '\t') {
      iVar1 = sysfs_add_file_to_group(iVar2,&DAT_c0825368,"power");
      if (iVar1 != 0) goto LAB_c05c6f1a;
      if (*(undefined4 **)(param_1 + 0xa0) != &DAT_c0824ffc) {
        return 0;
      }
    }
    iVar1 = sysfs_merge_group(iVar2,&DAT_c0825354);
    if (*(char *)(param_1 + 0x250) < '\0') {
      iVar1 = sysfs_merge_group(iVar2,&DAT_c0825340);
    }
    if ((*(int *)(param_1 + 0x1c) == 5) && ((int)((uint)*(byte *)(param_1 + 0x250) << 0x19) < 0)) {
      iVar1 = sysfs_merge_group(iVar2,&DAT_c0825394);
    }
    if (iVar1 == 0) {
      return 0;
    }
  }
LAB_c05c6f1a:
  usb_remove_sysfs_dev_files(param_1);
  return iVar1;
}
