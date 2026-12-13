// 功能：构造 pair 对象。
// 名称：pair<std::reference_wrapper<Aws::Config::Profile::SsoSession_const>,true>
// 地址：0x3b2756
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__cxx11::string const, std::reference_wrapper<Aws::Config::Profile::SsoSession
   const> >::pair<std::reference_wrapper<Aws::Config::Profile::SsoSession const>,
   true>(std::__cxx11::string const&, std::reference_wrapper<Aws::Config::Profile::SsoSession
   const>&&) */

pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>> *
__thiscall
std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>
::pair<std::reference_wrapper<Aws::Config::Profile::SsoSession_const>,true>
          (pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>
           *this,string *param_1,reference_wrapper *param_2)

{
  undefined4 *puVar1;

  std::__cxx11::string::string((string *)this,param_1);
  puVar1 = (undefined4 *)
           forward<std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>((type *)param_2);
  *(undefined4 *)(this + 0x18) = *puVar1;
  return this;
}
