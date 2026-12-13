// 功能：功能未能确认。
// 名称：getconsxy
// 地址：0xc0563e58
// 组件：Linux
// 反编译器：Ghidra 12.2

void getconsxy(int param_1,undefined1 *param_2)

{
  *param_2 = (char)*(undefined4 *)(param_1 + 0xec);
  param_2[1] = (char)*(undefined4 *)(param_1 + 0xf0);
  return;
}
