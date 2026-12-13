// 功能：通过过程链接表转发对 std::__invoke 的调用。
// 名称：__invoke<void(Aws::Config::Profile::SsoSession::*&)(std::__cxx11::string_const&),Aws::Config::Profile::SsoSession&,std::__cxx11::string_const&>
// 地址：0x303a04
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     __invoke<void(Aws::Config::Profile::SsoSession::*&)(std::__cxx11::string_const&),Aws::Config::Profile::SsoSession&,std::__cxx11::string_const&>
               (_func_void_string_ptr *param_1,SsoSession *param_2,string *param_3)

{
  __invoke<void(Aws::Config::Profile::SsoSession::*&)(std::__cxx11::string_const&),Aws::Config::Profile::SsoSession&,std::__cxx11::string_const&>
            (param_1,param_2,param_3);
  return;
}
