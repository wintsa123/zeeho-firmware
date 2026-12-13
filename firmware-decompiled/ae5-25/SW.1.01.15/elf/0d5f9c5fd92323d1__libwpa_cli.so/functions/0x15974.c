// 功能：通过过程链接表转发对 bin_clear_free 的调用。
// 名称：bin_clear_free
// 地址：0x15974
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void bin_clear_free(void)

{
  bin_clear_free();
  return;
}
