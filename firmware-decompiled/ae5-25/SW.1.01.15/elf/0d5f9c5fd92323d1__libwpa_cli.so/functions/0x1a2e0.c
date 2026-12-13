// 功能：功能未能确认。
// 名称：int_array_len
// 地址：0x1a2e0
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void int_array_len(int param_1)

{
  int iVar1;

  for (iVar1 = 0; (param_1 != 0 && (*(int *)(param_1 + iVar1 * 4) != 0)); iVar1 = iVar1 + 1) {
  }
  return;
}
