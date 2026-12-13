// 功能：功能未能确认；可见对 seq_puts、seq_printf 的调用。
// 名称：fib_table_print
// 地址：0xc067f6b4
// 组件：Linux
// 反编译器：Ghidra 12.2

void fib_table_print(undefined4 param_1,int param_2)

{
  if (*(int *)(param_2 + 8) == 0xff) {
    seq_puts(param_1,"Local:\n");
    return;
  }
  if (*(int *)(param_2 + 8) == 0xfe) {
    seq_puts(param_1,"Main:\n");
    return;
  }
  seq_printf(param_1,"Id %d:\n");
  return;
}
