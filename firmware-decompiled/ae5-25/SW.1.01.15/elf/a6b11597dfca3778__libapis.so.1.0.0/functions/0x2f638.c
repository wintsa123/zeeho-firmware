// 功能：通过过程链接表转发对 std::thread::_M_start_thread 的调用。
// 名称：_M_start_thread
// 地址：0x2f638
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void std::thread::_M_start_thread(void)

{
  _M_start_thread();
  return;
}
