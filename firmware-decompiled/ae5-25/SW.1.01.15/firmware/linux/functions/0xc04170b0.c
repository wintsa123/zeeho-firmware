// 功能：功能未能确认；可见对 sysfs_create_group、printk 的调用。
// 名称：sp_bootup_prot_create_sysfs
// 地址：0xc04170b0
// 组件：Linux
// 反编译器：Ghidra 12.2

int sp_bootup_prot_create_sysfs(int param_1)

{
  int iVar1;

  iVar1 = sysfs_create_group(param_1 + 8,&DAT_c08059a0);
  if (iVar1 != 0) {
    printk(&DAT_c074b070,iVar1);
  }
  return iVar1;
}
