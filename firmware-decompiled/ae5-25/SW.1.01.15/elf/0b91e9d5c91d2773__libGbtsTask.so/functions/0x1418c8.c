// 功能：将调用转交给 ap_is_uart_log_file，不传入参数。
// 名称：is_goc_log2file
// 地址：0x1418c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001418ea) */

void is_goc_log2file(void)

{
  ap_is_uart_log_file();
  return;
}
