// 功能：通过过程链接表转发对 std::deque::_M_destroy_data 的调用。
// 名称：_M_destroy_data
// 地址：0x30eeec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>::_M_destroy_data
               (void)

{
  _M_destroy_data();
  return;
}
