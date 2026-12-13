// 功能：通过过程链接表转发对 (*const&std::_Any_data::_M_access()const) 的调用。
// 名称：(*const&std::_Any_data::_M_access<bool(*)(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>()const)
// 地址：0x30c384
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool __const_std___Any_data___M_access<bool(*)(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>__const_
               (void)

{
  bool bVar1;

  bVar1 = __const_std___Any_data___M_access<bool(*)(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>__const_
                    ();
  return bVar1;
}
