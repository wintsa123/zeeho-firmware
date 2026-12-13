// 功能：通过过程链接表转发对 std::_Any_data::_M_access 的调用。
// 名称：_M_access<std::_Simple_type_wrapper<std::__cxx11::string_const&(Aws::Config::Profile::SsoSession::*)()const>*>
// 地址：0x2ee884
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

_Simple_type_wrapper ** __thiscall
std::_Any_data::
_M_access<std::_Simple_type_wrapper<std::__cxx11::string_const&(Aws::Config::Profile::SsoSession::*)()const>*>
          (_Any_data *this)

{
  _Simple_type_wrapper **pp_Var1;

  pp_Var1 = _M_access<std::_Simple_type_wrapper<std::__cxx11::string_const&(Aws::Config::Profile::SsoSession::*)()const>*>
                      (this);
  return pp_Var1;
}
