// 功能：功能未能确认；可见对 __type___ 的调用。
// 名称：__invoke<void(Aws::Config::Profile::SsoSession::*&)(std::__cxx11::string_const&),Aws::Config::Profile::SsoSession&,std::__cxx11::string_const&>
// 地址：0x3c6248
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__invoke_result<void (Aws::Config::Profile::SsoSession::*&)(std::__cxx11::string const&),
   Aws::Config::Profile::SsoSession&, std::__cxx11::string const&>::type std::__invoke<void
   (Aws::Config::Profile::SsoSession::*&)(std::__cxx11::string const&),
   Aws::Config::Profile::SsoSession&, std::__cxx11::string const&>(void
   (Aws::Config::Profile::SsoSession::*&)(std::__cxx11::string const&),
   Aws::Config::Profile::SsoSession&, std::__cxx11::string const&) */

void std::
     __invoke<void(Aws::Config::Profile::SsoSession::*&)(std::__cxx11::string_const&),Aws::Config::Profile::SsoSession&,std::__cxx11::string_const&>
               (_func_void_string_ptr *param_1,SsoSession *param_2,string *param_3)

{
  _Aws__Config__Profile__SsoSession____std__forward<void(Aws::Config::Profile::SsoSession::*&)(std::__cxx11::string_const&)>_std__remove_reference<void(Aws::Config::Profile::SsoSession::*&)(std::__cxx11::string_const&)>__type___
            ((string *)param_1);
  forward<Aws::Config::Profile::SsoSession&>((type *)param_2);
  forward<std::__cxx11::string_const&>((type *)param_3);
  __invoke_impl<void,void(Aws::Config::Profile::SsoSession::*&)(std::__cxx11::string_const&),Aws::Config::Profile::SsoSession&,std::__cxx11::string_const&>
            ();
  return;
}
