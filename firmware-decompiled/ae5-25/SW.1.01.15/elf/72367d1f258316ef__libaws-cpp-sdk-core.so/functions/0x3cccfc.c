// 功能：功能未能确认；可见对 _M_access 的调用。
// 名称：_M_access<std::_Simple_type_wrapper<std::__cxx11::string_const&(Aws::Config::Profile::SsoSession::*)()const>>
// 地址：0x3cccfc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Simple_type_wrapper<std::__cxx11::string const& (Aws::Config::Profile::SsoSession::*)()
   const> const& std::_Any_data::_M_access<std::_Simple_type_wrapper<std::__cxx11::string const&
   (Aws::Config::Profile::SsoSession::*)() const> >() const */

_Simple_type_wrapper * __thiscall
std::_Any_data::
_M_access<std::_Simple_type_wrapper<std::__cxx11::string_const&(Aws::Config::Profile::SsoSession::*)()const>>
          (_Any_data *this)

{
  _Simple_type_wrapper *p_Var1;

  p_Var1 = (_Simple_type_wrapper *)_M_access(this);
  return p_Var1;
}
