// 功能：构造 _Vector_impl 对象。
// 名称：_Vector_impl
// 地址：0x23d2f0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<char, std::allocator<char> >::_Vector_impl::_Vector_impl() */

_Vector_impl * __thiscall
std::_Vector_base<char,std::allocator<char>>::_Vector_impl::_Vector_impl(_Vector_impl *this)

{
  std::allocator<char>::allocator();
  _Vector_base<char,std::allocator<char>>::_Vector_impl_data::_Vector_impl_data
            ((_Vector_impl_data *)this);
  return this;
}
