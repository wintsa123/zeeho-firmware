// 功能：构造 ConfigFileProfileFSM 对象。
// 名称：ConfigFileProfileFSM
// 地址：0x3a7e7a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::ConfigFileProfileFSM::ConfigFileProfileFSM(bool) */

ConfigFileProfileFSM * __thiscall
Aws::Config::ConfigFileProfileFSM::ConfigFileProfileFSM(ConfigFileProfileFSM *this,bool param_1)

{
  *this = (ConfigFileProfileFSM)param_1;
  std::
  map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
  ::map((map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
         *)(this + 4));
  std::
  map<std::__cxx11::string,Aws::Config::Profile::SsoSession,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>>
  ::map((map<std::__cxx11::string,Aws::Config::Profile::SsoSession,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>>
         *)(this + 0x1c));
  return this;
}
