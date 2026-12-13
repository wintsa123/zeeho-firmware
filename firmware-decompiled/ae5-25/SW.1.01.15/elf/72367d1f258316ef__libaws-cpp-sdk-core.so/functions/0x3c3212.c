// 功能：调用 operator_new 分配对象存储空间。
// 名称：_M_init_functor
// 地址：0x3c3212
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<bool (*)(std::__cxx11::string const&, std::__cxx11::string
   const&, std::__cxx11::string)>::_M_init_functor(std::_Any_data&, bool (*&&)(std::__cxx11::string
   const&, std::__cxx11::string const&, std::__cxx11::string), std::integral_constant<bool, true>)
    */

void std::_Function_base::
     _Base_manager<bool(*)(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>
     ::_M_init_functor(_Any_data *param_1,_func_bool_string_ptr_string_ptr_string *param_2)

{
  type *ptVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  ptVar1 = move<bool(*&)(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>
                     (param_2);
  uVar4 = *(undefined4 *)ptVar1;
  pvVar2 = (void *)_Any_data::_M_access(param_1);
  puVar3 = operator_new(4,pvVar2);
  *puVar3 = uVar4;
  return;
}
