// 功能：SsoSession：执行赋值操作。
// 名称：operator=
// 地址：0x3a4d00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::Profile::SsoSession::TEMPNAMEPLACEHOLDERVALUE(Aws::Config::Profile::SsoSession
   const&) */

SsoSession * __thiscall
Aws::Config::Profile::SsoSession::operator=(SsoSession *this,SsoSession *param_1)

{
  std::__cxx11::string::operator=((string *)this,(string *)param_1);
  std::__cxx11::string::operator=((string *)(this + 0x18),(string *)(param_1 + 0x18));
  std::__cxx11::string::operator=((string *)(this + 0x30),(string *)(param_1 + 0x30));
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::operator=((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               *)(this + 0x48),(map *)(param_1 + 0x48));
  return this;
}
