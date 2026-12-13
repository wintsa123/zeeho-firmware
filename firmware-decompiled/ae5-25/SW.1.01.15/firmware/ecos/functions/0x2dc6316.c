// 功能：功能未能确认。
// 名称：FUN_ram_02dc6316
// 地址：0x2dc6316
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02dc6316(int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c);
  for (; param_2 < 0; param_2 = param_2 + iVar1) {
  }
  for (; iVar1 <= param_2; param_2 = param_2 - iVar1) {
  }
  return param_2;
}
