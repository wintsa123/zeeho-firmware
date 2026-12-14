// 功能：判断 Profile::SsoSession 的 void(string const&) 成员函数指针是否非空，作为 std::function 的有效性判定。
// 名称：_M_not_empty_function<Aws::Config::Profile::SsoSession,void(std::__cxx11::string_const&)>
// 地址：0x3bd8d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* bool std::_Function_base::_Base_manager<std::_Simple_type_wrapper<void
   (Aws::Config::Profile::SsoSession::*)(std::__cxx11::string const&)>
   >::_M_not_empty_function<Aws::Config::Profile::SsoSession, void (std::__cxx11::string
   const&)>(void (Aws::Config::Profile::SsoSession::*)(std::__cxx11::string const&)) */

bool __thiscall
std::_Function_base::
_Base_manager<std::_Simple_type_wrapper<void(Aws::Config::Profile::SsoSession::*)(std::__cxx11::string_const&)>>
::_M_not_empty_function<Aws::Config::Profile::SsoSession,void(std::__cxx11::string_const&)>
          (_Base_manager<std::_Simple_type_wrapper<void(Aws::Config::Profile::SsoSession::*)(std::__cxx11::string_const&)>>
           *this,_func_void_string_ptr *param_1)

{
  byte bVar1;

  if ((this == (_Base_manager<std::_Simple_type_wrapper<void(Aws::Config::Profile::SsoSession::*)(std::__cxx11::string_const&)>>
                *)0x0) && (((uint)param_1 & 1) == 0)) {
    bVar1 = 1;
  }
  else {
    bVar1 = 0;
  }
  return (bool)(bVar1 ^ 1);
}
