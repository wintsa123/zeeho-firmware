// 功能：通过过程链接表转发对 std::promise::get_future 的调用。
// 名称：get_future
// 地址：0x2f2ad0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::promise<void>::get_future(void)

{
  get_future();
  return;
}
