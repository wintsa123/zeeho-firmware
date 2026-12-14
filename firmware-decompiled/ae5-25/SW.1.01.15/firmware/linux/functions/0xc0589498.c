// 功能：为设备创建 PM sysfs：先建立 power 属性组，再按设备标志合并 wakeup/QoS/runtime 属性组，失败逐级回滚。
// 名称：dpm_sysfs_add
// 地址：0xc0589498
// 组件：Linux
// 反编译器：Ghidra 12.2

int dpm_sysfs_add(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1 + 8;
  iVar1 = sysfs_create_group(iVar2,&DAT_c0821ae8,param_3,param_4,param_4);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (((int)((uint)*(byte *)(param_1 + 0x99) << 0x1e) < 0) ||
     (iVar1 = sysfs_merge_group(iVar2,&DAT_c0821afc), iVar1 == 0)) {
    if ((-1 < (int)((uint)*(byte *)(param_1 + 0x54) << 0x1f)) ||
       (iVar1 = sysfs_merge_group(iVar2,&DAT_c0821b10), iVar1 == 0)) {
      if (*(int *)(param_1 + 0xc0) == 0) {
        return 0;
      }
      iVar1 = sysfs_merge_group(iVar2,&DAT_c0821b24);
      if (iVar1 == 0) {
        return 0;
      }
      sysfs_unmerge_group(iVar2,&DAT_c0821b10);
    }
    sysfs_unmerge_group(iVar2,&DAT_c0821afc);
  }
  sysfs_remove_group(iVar2,&DAT_c0821ae8);
  return iVar1;
}
