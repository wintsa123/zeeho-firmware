// 功能：功能未能确认。
// 名称：hal_btcoex_SetPgAntNum
// 地址：0xabbde
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_SetPgAntNum(int param_1,undefined1 param_2)

{
  *(undefined1 *)(*(int *)(param_1 + 0x4558) + 0x83b1) = param_2;
  return;
}
