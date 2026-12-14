// 功能：移除驱动模块的 sysfs 关联：删除驱动链接和 module/drivers 下的名称链接。
// 名称：module_remove_driver
// 地址：0xc058c3e4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc058c420) */

void module_remove_driver(undefined4 *param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  sysfs_remove_link(param_1[0xf],"module");
  if (param_1[2] == 0) {
    iVar2 = *(int *)(param_1[0xf] + 0x44);
  }
  else {
    iVar2 = param_1[2] + 0x48;
  }
  if (((iVar2 == 0) || (*(int *)(iVar2 + 0x28) == 0)) ||
     (iVar1 = kasprintf(0x24000c0,"%s:%s",*(undefined4 *)param_1[1],*param_1), iVar1 == 0)) {
    return;
  }
  sysfs_remove_link(*(undefined4 *)(iVar2 + 0x28),iVar1);
  kfree(iVar1);
  return;
}
