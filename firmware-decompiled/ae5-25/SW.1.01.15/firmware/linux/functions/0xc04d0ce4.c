// 功能：功能未能确认；可见对 configfs_create_dir、configfs_attach_item_part_0 的调用。
// 名称：configfs_attach_group
// 地址：0xc04d0ce4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc04d0d18) */

int configfs_attach_group(undefined4 param_1,int param_2,uint *param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;

  iVar1 = configfs_create_dir(param_2,param_3,param_4,param_4,param_4);
  if ((iVar1 != 0) || (iVar1 = configfs_attach_item_part_0(param_2,param_3), iVar1 != 0)) {
    return iVar1;
  }
  *(uint *)(param_3[0x19] + 0x24) = *(uint *)(param_3[0x19] + 0x24) | 0x40;
  down_write(param_3[10] + 100);
  piVar2 = *(int **)(param_2 + 0x40);
  while( true ) {
    if ((int *)(param_2 + 0x40) == piVar2) {
      up_write(param_3[10] + 100);
      return 0;
    }
    iVar1 = create_default_group(param_2,piVar2 + -0x12,param_4);
    if (iVar1 != 0) break;
    piVar2 = (int *)*piVar2;
  }
  detach_groups(param_2);
  detach_attrs(param_2);
  configfs_remove_dir(param_2);
  *(uint *)(param_3[10] + 0xc) = *(uint *)(param_3[10] + 0xc) | 0x10;
  *param_3 = *param_3 | 0x100;
  up_write(param_3[10] + 100);
  d_delete(param_3);
  return iVar1;
}
