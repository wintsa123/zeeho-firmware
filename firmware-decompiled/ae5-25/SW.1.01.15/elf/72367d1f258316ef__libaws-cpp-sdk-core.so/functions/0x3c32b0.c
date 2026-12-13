// 功能：_Base_manager：销毁受管理的对象或存储。
// 名称：_M_destroy
// 地址：0x3c32b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<bool (*)(std::__cxx11::string const&, std::__cxx11::string
   const&, std::__cxx11::string)>::_M_destroy(std::_Any_data&, std::integral_constant<bool, true>)
    */

bool std::_Function_base::
     _Base_manager<bool(*)(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>
     ::_M_destroy(undefined4 param_1)

{
  bool bVar1;

  bVar1 = ___std___Any_data___M_access<bool(*)(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>___
                    (param_1);
  return bVar1;
}
