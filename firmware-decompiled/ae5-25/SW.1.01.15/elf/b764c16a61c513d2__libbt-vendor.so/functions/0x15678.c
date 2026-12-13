// 功能：通过过程链接表转发对 upio_cleanup 的调用。
// 名称：upio_cleanup
// 地址：0x15678
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void upio_cleanup(void)

{
  upio_cleanup();
  return;
}
