// 功能：功能未能确认；可见对 key_comp 的调用。
// 名称：key_comp
// 地址：0x3bdfc0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::map<std::__cxx11::string, Aws::Config::Profile::SsoSession, std::less<std::__cxx11::string
   >, std::allocator<std::pair<std::__cxx11::string const, Aws::Config::Profile::SsoSession> >
   >::key_comp() const */

void std::
     map<std::__cxx11::string,Aws::Config::Profile::SsoSession,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>>
     ::key_comp(void)

{
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>>
  ::key_comp();
  return;
}
