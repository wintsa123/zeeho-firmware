// 功能：析构 _Deque_impl 对象。
// 名称：~_Deque_impl
// 地址：0x23b6fe
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<long, std::allocator<long> >::_Deque_impl::~_Deque_impl() */

_Deque_impl * __thiscall
std::_Deque_base<long,std::allocator<long>>::_Deque_impl::~_Deque_impl(_Deque_impl *this)

{
  allocator<long>::~allocator((allocator<long> *)this);
  return this;
}
