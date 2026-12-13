// 功能：析构 pair 对象。
// 名称：~pair
// 地址：0x3aa2c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__cxx11::string const, std::reference_wrapper<Aws::Config::Profile::SsoSession
   const> >::~pair() */

pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>> *
__thiscall
std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>
::~pair(pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>
        *this)

{
  std::__cxx11::string::~string((string *)this);
  return this;
}
