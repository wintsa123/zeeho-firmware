// 功能：功能未能确认；可见对 std::_Any_data::_M_access 的调用。
// 名称：(**&std::_Any_data::_M_access<bool(**)(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>())
// 地址：0x3c3266
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* bool (**&std::_Any_data::_M_access<bool (**)(std::__cxx11::string const&, std::__cxx11::string
   const&, std::__cxx11::string)>())(std::__cxx11::string const&, std::__cxx11::string const&,
   std::__cxx11::string) */

bool ____std___Any_data___M_access<bool(**)(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>___
               (_Any_data *param_1)

{
  undefined1 uVar1;

  uVar1 = std::_Any_data::_M_access(param_1);
  return (bool)uVar1;
}
