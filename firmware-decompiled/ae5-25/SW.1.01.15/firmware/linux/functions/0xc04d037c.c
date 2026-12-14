// 功能：把 config_group 挂到 config_item 的默认组：link_obj 登记子项，设置父指针（根项特殊处理），并递归 link_group 所有子组。
// 名称：link_group
// 地址：0xc04d037c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc04d03bc) */

void link_group(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  link_obj();
  iVar1 = *(int *)(param_1 + 0x3c);
  if (*(int *)(param_1 + 0x3c) == 0) {
    iVar1 = configfs_is_root(param_1);
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      link_group_part_0();
    }
    iVar1 = param_2;
  }
  *(int *)(param_2 + 0x3c) = iVar1;
  for (piVar2 = *(int **)(param_2 + 0x40); (int *)(param_2 + 0x40) != piVar2;
      piVar2 = (int *)*piVar2) {
    link_group(param_2,piVar2 + -0x12);
  }
  return;
}
