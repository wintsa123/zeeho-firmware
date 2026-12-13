// 功能：功能未能确认；可见对 wb_io_lists_depopulated、wb_io_lists_populated_part_0 的调用。
// 名称：inode_io_list_move_locked
// 地址：0xc04ab0c0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inode_io_list_move_locked(int param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x80);
  piVar2 = *(int **)(param_1 + 0x84);
  *(int **)(iVar3 + 4) = piVar2;
  *piVar2 = iVar3;
  iVar3 = *param_3;
  *(int *)(iVar3 + 4) = param_1 + 0x80;
  *(int *)(param_1 + 0x80) = iVar3;
  *(int **)(param_1 + 0x84) = param_3;
  *param_3 = param_1 + 0x80;
  if (param_3 == (int *)(param_2 + 0x24)) {
    wb_io_lists_depopulated();
    return 0;
  }
  if (*(int *)(param_2 + 4) << 0x1d < 0) {
    return 0;
  }
  uVar1 = wb_io_lists_populated_part_0();
  return uVar1;
}
