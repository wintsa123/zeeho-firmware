// 功能：通过过程链接表转发对 std::_Deque_base::_Deque_impl::~_Deque_impl 的调用。
// 名称：~_Deque_impl
// 地址：0x30eb20
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Deque_base<std::function<void()>*,std::allocator<std::function<void()>*>>::_Deque_impl::
~_Deque_impl(_Deque_impl *this)

{
  ~_Deque_impl(this);
  return;
}
