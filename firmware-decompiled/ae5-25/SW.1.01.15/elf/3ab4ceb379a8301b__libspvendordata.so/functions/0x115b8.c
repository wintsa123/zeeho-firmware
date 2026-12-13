// 功能：通过过程链接表转发对 vendor_data_get_lock 的调用。
// 名称：vendor_data_get_lock
// 地址：0x115b8
// 组件：libspvendordata.so
// 反编译器：Ghidra 12.2

void vendor_data_get_lock(void)

{
  vendor_data_get_lock();
  return;
}
