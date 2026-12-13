// 功能：功能未能确认。
// 名称：FUN_ram_02dc9c72
// 地址：0x2dc9c72
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02dc9c72(int param_1)

{
  if (param_1 - 1U < 0x1c) {
    return (int)"release render source fail\n"[param_1 + 0x1b];
  }
  return 0;
}
