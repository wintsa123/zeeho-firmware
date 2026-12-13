// 功能：构造 _Vector_impl 对象。
// 名称：_Vector_impl
// 地址：0x1a31dc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<unsigned char, std::allocator<unsigned char>
   >::_Vector_impl::_Vector_impl(std::allocator<unsigned char> const&) */

_Vector_impl * __thiscall
std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_Vector_impl::_Vector_impl
          (_Vector_impl *this,allocator *param_1)

{
  allocator<unsigned_char>::allocator((allocator *)this);
  _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_Vector_impl_data::_Vector_impl_data
            ((_Vector_impl_data *)this);
  return this;
}
