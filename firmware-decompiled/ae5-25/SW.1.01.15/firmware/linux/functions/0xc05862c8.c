// 功能：为 class_compat 创建 sysfs 兼容链接：在兼容类目录下链接设备节点，若指定 companion 设备再建立 device 链接。
// 名称：class_compat_create_link
// 地址：0xc05862c8
// 组件：Linux
// 反编译器：Ghidra 12.2

int class_compat_create_link(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 0x2c);
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_2 + 8);
  }
  iVar2 = sysfs_create_link(*param_1,param_2 + 8,iVar2);
  if (((iVar2 == 0) && (param_3 != 0)) &&
     (iVar1 = sysfs_create_link(param_2 + 8,param_3 + 8,"device"), iVar1 != 0)) {
    iVar2 = *(int *)(param_2 + 0x2c);
    if (iVar2 == 0) {
      iVar2 = *(int *)(param_2 + 8);
    }
    sysfs_remove_link(*param_1,iVar2);
    iVar2 = iVar1;
  }
  return iVar2;
}
