// 功能：功能未能确认；可见对 _DAT_f080091c 执行掩码为 0x20 的按位或操作。
// 名称：sunplus_uart_ops_stop_tx
// 地址：0xc0567060
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sunplus_uart_ops_stop_tx(int param_1)

{
  if (-1 < (int)(_DAT_f080091c << 0x1a)) {
    _DAT_f080091c = _DAT_f080091c | 0x20;
  }
  if (*(uint *)(param_1 + 0xb4) < 5) {
    *(uint *)((&DAT_c0820ca4)[*(uint *)(param_1 + 0xb4) * 6] + 0x1c) =
         *(uint *)((&DAT_c0820ca4)[*(uint *)(param_1 + 0xb4) * 6] + 0x1c) & 0xffffffef;
  }
  return;
}
