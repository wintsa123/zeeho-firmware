// 功能：将返回 string const& 的 Profile const 成员函数指针存储到 _Simple_type_wrapper 中供 std::function 持有。
// 名称：_M_init_functor
// 地址：0x3bd824
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<std::_Simple_type_wrapper<std::__cxx11::string const&
   (Aws::Config::Profile::*)() const> >::_M_init_functor(std::_Any_data&,
   std::_Simple_type_wrapper<std::__cxx11::string const& (Aws::Config::Profile::*)() const>&&) */

void std::_Function_base::
     _Base_manager<std::_Simple_type_wrapper<std::__cxx11::string_const&(Aws::Config::Profile::*)()const>>
     ::_M_init_functor(_Any_data *param_1,_Simple_type_wrapper *param_2)

{
  type *ptVar1;

  ptVar1 = move<std::_Simple_type_wrapper<std::__cxx11::string_const&(Aws::Config::Profile::*)()const>&>
                     (param_2);
  _M_init_functor(param_1,ptVar1);
  return;
}
