// 功能：通过过程链接表转发对 dfb_layers_register 的调用。
// 名称：dfb_layers_register
// 地址：0x10640
// 组件：libdirectfb_dummy.so
// 反编译器：Ghidra 12.2

void dfb_layers_register(void)

{
  dfb_layers_register();
  return;
}
