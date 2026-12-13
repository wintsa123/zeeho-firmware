// 功能：功能未能确认。
// 名称：__srcu_read_lock
// 地址：0xc0442c5c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __srcu_read_lock(uint *param_1)

{
  uint uVar1;
  int iVar2;

  uVar1 = *param_1 & 1;
  *(int *)(param_1[1] + uVar1 * 4) = *(int *)(param_1[1] + uVar1 * 4) + 1;
  iVar2 = param_1[1] + uVar1 * 4;
  *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  return;
}
