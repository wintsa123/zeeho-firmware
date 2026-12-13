// 功能：功能未能确认；可见对 inode_to_wb_and_lock_list、wb_io_lists_depopulated 的调用。
// 名称：inode_io_list_del
// 地址：0xc04abbf8
// 组件：Linux
// 反编译器：Ghidra 12.2

void inode_io_list_del(int param_1)

{
  int iVar1;
  int *piVar2;

  inode_to_wb_and_lock_list();
  piVar2 = *(int **)(param_1 + 0x84);
  iVar1 = *(int *)(param_1 + 0x80);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(int *)(param_1 + 0x80) = param_1 + 0x80;
  *(int *)(param_1 + 0x84) = param_1 + 0x80;
  wb_io_lists_depopulated();
  return;
}
