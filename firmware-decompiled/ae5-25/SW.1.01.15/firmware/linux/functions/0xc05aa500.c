// 功能：功能未能确认；可见对 sysfs_create_files、printk 的调用。
// 名称：mtd_add_partition_attrs
// 地址：0xc05aa500
// 组件：Linux
// 反编译器：Ghidra 12.2

int mtd_add_partition_attrs(int param_1)

{
  int iVar1;

  iVar1 = sysfs_create_files(param_1 + 0x100,&DAT_c0822e6c);
  if (iVar1 != 0) {
    printk(&DAT_c076e1c8,iVar1);
  }
  return iVar1;
}
