// 功能：析构 _Deque_base 对象。
// 名称：~_Deque_base
// 地址：0x23b716
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<long, std::allocator<long> >::~_Deque_base() */

_Deque_base<long,std::allocator<long>> * __thiscall
std::_Deque_base<long,std::allocator<long>>::~_Deque_base
          (_Deque_base<long,std::allocator<long>> *this)

{
  if (*(int *)this != 0) {
    _M_destroy_nodes(this,*(long ***)(this + 0x14),(long **)(*(int *)(this + 0x24) + 4));
    _M_deallocate_map(this,*(long ***)this,*(uint *)(this + 4));
  }
  _Deque_impl::~_Deque_impl((_Deque_impl *)this);
  return this;
}
