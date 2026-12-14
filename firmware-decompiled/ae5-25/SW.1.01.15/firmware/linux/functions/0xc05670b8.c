// 功能：对编号小于 5 的端口清除基址 +0x1c 的位 5，停止接收中断。
// 名称：sunplus_uart_ops_stop_rx
// 地址：0xc05670b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void sunplus_uart_ops_stop_rx(int param_1)

{
  if (*(uint *)(param_1 + 0xb4) < 5) {
    *(uint *)((&DAT_c0820ca4)[*(uint *)(param_1 + 0xb4) * 6] + 0x1c) =
         *(uint *)((&DAT_c0820ca4)[*(uint *)(param_1 + 0xb4) * 6] + 0x1c) & 0xffffffdf;
  }
  return;
}
