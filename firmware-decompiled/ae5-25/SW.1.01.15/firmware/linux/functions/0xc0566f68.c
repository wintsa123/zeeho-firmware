// 功能：对编号小于 5 的端口返回状态寄存器 +4 的位 6，编号越界返回零。
// 名称：sunplus_uart_ops_tx_empty
// 地址：0xc0566f68
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sunplus_uart_ops_tx_empty(int param_1)

{
  uint uVar1;

  if (*(uint *)(param_1 + 0xb4) < 5) {
    uVar1 = (*(uint *)((&DAT_c0820ca4)[*(uint *)(param_1 + 0xb4) * 6] + 4) & 0x7f) >> 6;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
