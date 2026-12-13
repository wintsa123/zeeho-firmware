// 功能：构造 _Deque_base 对象。
// 名称：_Deque_base
// 地址：0x23efbc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<long, std::allocator<long> >::_Deque_base() */

_Deque_base<long,std::allocator<long>> * __thiscall
std::_Deque_base<long,std::allocator<long>>::_Deque_base
          (_Deque_base<long,std::allocator<long>> *this)

{
  _Deque_impl::_Deque_impl((_Deque_impl *)this);
  _M_initialize_map(this,0);
  return this;
}
