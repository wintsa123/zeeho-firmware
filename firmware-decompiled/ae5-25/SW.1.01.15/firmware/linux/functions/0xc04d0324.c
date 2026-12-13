// 功能：功能未能确认；可见对 link_group_part_0 的调用。
// 名称：configfs_undepend_item
// 地址：0xc04d0324
// 组件：Linux
// 反编译器：Ghidra 12.2

void configfs_undepend_item(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(*(int *)(param_1 + 0x30) + 100);
  iVar2 = *(int *)(iVar1 + 4);
  if (iVar2 < 1) {
                    /* WARNING: Subroutine does not return */
    link_group_part_0();
  }
  *(int *)(iVar1 + 4) = iVar2 + -1;
  return;
}
