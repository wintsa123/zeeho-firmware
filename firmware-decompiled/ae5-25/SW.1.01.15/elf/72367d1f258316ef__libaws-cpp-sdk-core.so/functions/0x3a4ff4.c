// 功能：析构 SsoSession 对象。
// 名称：~SsoSession
// 地址：0x3a4ff4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::Profile::SsoSession::~SsoSession() */

SsoSession * __thiscall Aws::Config::Profile::SsoSession::~SsoSession(SsoSession *this)

{
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0x48));
  std::__cxx11::string::~string((string *)(this + 0x30));
  std::__cxx11::string::~string((string *)(this + 0x18));
  std::__cxx11::string::~string((string *)this);
  return this;
}
