// 功能：功能未能确认。
// 名称：FUN_ram_02db24ee
// 地址：0x2db24ee
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02db24ee(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x10);
  if (*(int *)(param_1 + 4) == 0x10) {
    iVar1 = -iVar1;
  }
  return iVar1;
}
