// 功能：构造 _Vector_base 对象。
// 名称：_Vector_base
// 地址：0x21746a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<std::thread, std::allocator<std::thread> >::_Vector_base() */

_Vector_base<std::thread,std::allocator<std::thread>> * __thiscall
std::_Vector_base<std::thread,std::allocator<std::thread>>::_Vector_base
          (_Vector_base<std::thread,std::allocator<std::thread>> *this)

{
  _Vector_impl::_Vector_impl((_Vector_impl *)this);
  return this;
}
