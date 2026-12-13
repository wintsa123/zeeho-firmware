// 功能：构造 _Vector_impl_data 对象。
// 名称：_Vector_impl_data
// 地址：0x3ecab0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<unsigned char, Aws::Crt::StlAllocator<unsigned char>
   >::_Vector_impl_data::_Vector_impl_data() */

_Vector_impl_data * __thiscall
std::_Vector_base<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>>::_Vector_impl_data::
_Vector_impl_data(_Vector_impl_data *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  return this;
}
