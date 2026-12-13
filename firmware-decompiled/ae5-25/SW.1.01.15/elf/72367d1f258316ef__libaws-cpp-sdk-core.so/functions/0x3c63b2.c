// 功能：功能未能确认；可见对 std::_Any_data::_M_access 的调用。
// 名称：(Aws::Config::Profile::SsoSession::**&std::_Any_data::_M_access<std::__cxx11::string_const&(Aws::Config::Profile::SsoSession::**)()const>())
// 地址：0x3c63b2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::string const&
   (Aws::Config::Profile::SsoSession::**&std::_Any_data::_M_access<std::__cxx11::string const&
   (Aws::Config::Profile::SsoSession::**)() const>())() const */

string * _Aws__Config__Profile__SsoSession_____std___Any_data___M_access<std::__cxx11::string_const&(Aws::Config::Profile::SsoSession::**)()const>___
                   (void)

{
  _Any_data *in_r0;
  string *psVar1;

  psVar1 = (string *)std::_Any_data::_M_access(in_r0);
  return psVar1;
}
