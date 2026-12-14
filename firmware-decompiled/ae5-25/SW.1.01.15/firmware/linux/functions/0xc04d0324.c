// 功能：解除 config_item 依赖：递减父 dirent 的依赖计数，计数小于 1 时进入断言陷阱。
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
