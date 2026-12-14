// 功能：把函数指针形式的可调用对象 move 构造到 _Any_data 存储中，用于 std::function 初始化。
// 名称：_M_init_functor
// 地址：0x3b8e9a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<bool (*)(std::__cxx11::string const&, std::__cxx11::string
   const&, std::__cxx11::string)>::_M_init_functor(std::_Any_data&, bool (*&&)(std::__cxx11::string
   const&, std::__cxx11::string const&, std::__cxx11::string)) */

void std::_Function_base::
     _Base_manager<bool(*)(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>
     ::_M_init_functor(_Any_data *param_1,_func_bool_string_ptr_string_ptr_string *param_2)

{
  type *ptVar1;

  ptVar1 = move<bool(*&)(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>
                     (param_2);
  _M_init_functor(param_1,ptVar1);
  return;
}
