// 功能：功能未能确认。
// 名称：FUN_ram_02d89808
// 地址：0x2d89808
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d89808(int param_1,undefined1 param_2)

{
  *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xbc) + 0xc) + 0x170) = param_2;
  return 0;
}
