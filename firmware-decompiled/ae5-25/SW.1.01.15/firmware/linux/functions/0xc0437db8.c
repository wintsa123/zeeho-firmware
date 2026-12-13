// 功能：功能未能确认。
// 名称：__pick_first_entity
// 地址：0xc0437db8
// 组件：Linux
// 反编译器：Ghidra 12.2

int __pick_first_entity(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x2c);
  if (iVar1 != 0) {
    iVar1 = iVar1 + -8;
  }
  return iVar1;
}
