// 功能：功能未能确认；可见对 link_obj、configfs_is_root 的调用。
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
