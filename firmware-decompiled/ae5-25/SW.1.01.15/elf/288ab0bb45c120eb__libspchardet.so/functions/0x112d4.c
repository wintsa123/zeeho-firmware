// 功能：通过过程链接表转发对 diag_printf 的调用。
// 名称：diag_printf
// 地址：0x112d4
// 组件：libspchardet.so
// 反编译器：Ghidra 12.2

void diag_printf(void)

{
  diag_printf();
  return;
}
