// 功能：功能未能确认。
// 名称：sunplus_uart_ops_set_ldisc
// 地址：0xc0566f04
// 组件：Linux
// 反编译器：Ghidra 12.2

void sunplus_uart_ops_set_ldisc(int param_1,int param_2)

{
  uint uVar1;

  if (*(char *)(param_2 + 0x10) == '\x12') {
    uVar1 = *(uint *)(param_1 + 0x94) | 0x800;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x94) & 0xfffff7ff;
  }
  *(uint *)(param_1 + 0x94) = uVar1;
  return;
}
