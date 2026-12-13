// 功能：通过过程链接表转发对 vendor_init 的调用。
// 名称：vendor_init
// 地址：0x16eec
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void vendor_init(void)

{
  vendor_init();
  return;
}
