// 功能：构造 _Vector_base 对象。
// 名称：_Vector_base
// 地址：0x246a86
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<char, std::allocator<char> >::_Vector_base(std::allocator<char> const&) */

_Vector_base<char,std::allocator<char>> * __thiscall
std::_Vector_base<char,std::allocator<char>>::_Vector_base
          (_Vector_base<char,std::allocator<char>> *this,allocator *param_1)

{
  _Vector_impl::_Vector_impl((_Vector_impl *)this,param_1);
  return this;
}
