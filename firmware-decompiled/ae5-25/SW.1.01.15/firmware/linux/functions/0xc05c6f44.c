// 功能：功能未能确认；USB 设备的创建路径（usb_create_sysfs_intf_files），调用 usb_cache_string、device_create_file。
// 名称：usb_create_sysfs_intf_files
// 地址：0xc05c6f44
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_create_sysfs_intf_files
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  if ((*(byte *)(param_1 + 0x18) & 5) != 0) {
    return;
  }
  iVar2 = *(int *)(param_1 + 4);
  if (*(int *)(iVar2 + 0x18) == 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x20) + 0x200) << 0x1c;
    if (iVar1 < 0) goto LAB_c05c6f60;
    iVar1 = usb_cache_string(*(int *)(param_1 + 0x20) + -0x70,*(undefined1 *)(iVar2 + 8),param_3,
                             iVar1,param_4);
    *(int *)(iVar2 + 0x18) = iVar1;
    if (iVar1 == 0) goto LAB_c05c6f60;
  }
  device_create_file(param_1 + 0x20,&DAT_c08253a8);
LAB_c05c6f60:
  *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 1;
  return;
}
