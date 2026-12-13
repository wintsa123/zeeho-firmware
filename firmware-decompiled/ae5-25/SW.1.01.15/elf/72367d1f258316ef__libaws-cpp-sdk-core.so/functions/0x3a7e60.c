// 功能：析构 map 对象。
// 名称：~map
// 地址：0x3a7e60
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::map<std::__cxx11::string, Aws::Config::Profile::SsoSession, std::less<std::__cxx11::string
   >, std::allocator<std::pair<std::__cxx11::string const, Aws::Config::Profile::SsoSession> >
   >::~map() */

map<std::__cxx11::string,Aws::Config::Profile::SsoSession,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>>
* __thiscall
std::
map<std::__cxx11::string,Aws::Config::Profile::SsoSession,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>>
::~map(map<std::__cxx11::string,Aws::Config::Profile::SsoSession,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>>
       *this)

{
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>>
  ::~_Rb_tree((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>>
               *)this);
  return this;
}
