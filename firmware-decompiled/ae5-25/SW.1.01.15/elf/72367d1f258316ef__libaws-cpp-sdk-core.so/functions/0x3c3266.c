// 功能：从 _Any_data 可调用对象存储区取出指向函数指针的槽位引用，该函数指针类型为 bool(*)(string const&,string const&,string)，供间接调用字符串比较/处理函数。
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
