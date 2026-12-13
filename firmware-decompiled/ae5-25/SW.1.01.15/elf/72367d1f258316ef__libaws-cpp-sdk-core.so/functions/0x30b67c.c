// 功能：通过过程链接表转发对 std::pair::pair 的调用。
// 名称：pair<std::reference_wrapper<Aws::Config::Profile::SsoSession_const>,true>
// 地址：0x30b67c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>
::pair<std::reference_wrapper<Aws::Config::Profile::SsoSession_const>,true>
          (pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>
           *this,string *param_1,reference_wrapper *param_2)

{
  pair<std::reference_wrapper<Aws::Config::Profile::SsoSession_const>,true>(this,param_1,param_2);
  return;
}
