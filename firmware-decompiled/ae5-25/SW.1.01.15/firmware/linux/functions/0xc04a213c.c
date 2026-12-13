// 功能：功能未能确认。
// 名称：inode_sb_list_add
// 地址：0xc04a213c
// 组件：Linux
// 反编译器：Ghidra 12.2

void inode_sb_list_add(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x1c);
  iVar1 = *(int *)(iVar2 + 0x2e8);
  *(int *)(iVar1 + 4) = param_1 + 0x90;
  *(int *)(param_1 + 0x90) = iVar1;
  *(int *)(param_1 + 0x94) = iVar2 + 0x2e8;
  *(int *)(iVar2 + 0x2e8) = param_1 + 0x90;
  return;
}
