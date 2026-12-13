// 功能：通过过程链接表转发对 vendor_deinit 的调用。
// 名称：vendor_deinit
// 地址：0x16ee0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void vendor_deinit(void)

{
  vendor_deinit();
  return;
}
