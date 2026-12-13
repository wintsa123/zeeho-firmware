// 功能：析构 pair 对象。
// 名称：~pair
// 地址：0x3d96e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__cxx11::string const, Aws::Config::Profile::SsoSession>::~pair() */

pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession> * __thiscall
std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>::~pair
          (pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession> *this)

{
  Aws::Config::Profile::SsoSession::~SsoSession((SsoSession *)(this + 0x18));
  std::__cxx11::string::~string((string *)this);
  return this;
}
