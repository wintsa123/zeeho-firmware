// 功能：析构 _Vector_impl 对象。
// 名称：~_Vector_impl
// 地址：0x22e286
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<unsigned int, std::allocator<unsigned int> >::_Vector_impl::~_Vector_impl() */

_Vector_impl * __thiscall
std::_Vector_base<unsigned_int,std::allocator<unsigned_int>>::_Vector_impl::~_Vector_impl
          (_Vector_impl *this)

{
  allocator<unsigned_int>::~allocator((allocator<unsigned_int> *)this);
  return this;
}
