// 功能：交换两个 vector 存储三元组（begin/end/capacity）的内容，通过 _M_copy_data 完成指针交换，用于 vector 移动/交换优化。
// 名称：_M_swap_data
// 地址：0x3c74c2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::_Vector_impl_data::_M_swap_data(std::_Vector_base<std::__cxx11::string,
   std::allocator<std::__cxx11::string > >::_Vector_impl_data&) */

void __thiscall
std::_Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_Vector_impl_data::
_M_swap_data(_Vector_impl_data *this,_Vector_impl_data *param_1)

{
  _Vector_impl_data a_Stack_14 [12];

  _Vector_impl_data(a_Stack_14);
  _M_copy_data(a_Stack_14,this);
  _M_copy_data(this,param_1);
  _M_copy_data(param_1,a_Stack_14);
  return;
}
