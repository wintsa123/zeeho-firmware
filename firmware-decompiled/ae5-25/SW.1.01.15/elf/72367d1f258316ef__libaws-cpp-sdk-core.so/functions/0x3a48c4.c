// 功能：将传入的 key/value map 整体赋值给 SsoSession 的配置项容器（+0x48）。
// 名称：SetAllKeyValPairs
// 地址：0x3a48c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::Profile::SsoSession::SetAllKeyValPairs(std::map<std::__cxx11::string,
   std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > > const&) */

void __thiscall Aws::Config::Profile::SsoSession::SetAllKeyValPairs(SsoSession *this,map *param_1)

{
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::operator=((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               *)(this + 0x48),param_1);
  return;
}
