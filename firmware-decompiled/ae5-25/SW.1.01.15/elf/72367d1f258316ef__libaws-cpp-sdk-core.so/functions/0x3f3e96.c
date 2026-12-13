// 功能：功能未能确认；可见对 _M_init_functor 的调用。
// 名称：_M_init_functor
// 地址：0x3f3e96
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<Aws::Crt::basic_string_view<char, std::char_traits<char> >
   (*)(aws_string const*)>::_M_init_functor(std::_Any_data&, Aws::Crt::basic_string_view<char,
   std::char_traits<char> > (*&&)(aws_string const*)) */

void std::_Function_base::
     _Base_manager<Aws::Crt::basic_string_view<char,std::char_traits<char>>(*)(aws_string_const*)>::
     _M_init_functor(_Any_data *param_1,_func_basic_string_view_aws_string_ptr *param_2)

{
  type *ptVar1;

  ptVar1 = move<Aws::Crt::basic_string_view<char,std::char_traits<char>>(*&)(aws_string_const*)>
                     (param_2);
  _M_init_functor(param_1,ptVar1);
  return;
}
