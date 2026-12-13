// 功能：功能未能确认。
// 名称：FUN_ram_02d7e052
// 地址：0x2d7e052
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined1 FUN_ram_02d7e052(int param_1)

{
  if (((param_1 - 1U < 0xfffffffe) && (param_1 != 0)) && (*(int *)(param_1 + 0xd4) != 0)) {
    return *(undefined1 *)(*(int *)(param_1 + 0xd4) + 0x194);
  }
  return 0;
}
