// 功能：将传入的完整 key/value map 移动赋值到 Profile 的配置项容器（+0x160）。
// 名称：SetAllKeyValPairs
// 地址：0x3a4c3a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::Profile::SetAllKeyValPairs(std::map<std::__cxx11::string, std::__cxx11::string,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >&&) */

void __thiscall Aws::Config::Profile::SetAllKeyValPairs(Profile *this,map *param_1)

{
  type *ptVar1;

  ptVar1 = std::
           move<std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>&>
                     (param_1);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::operator=((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               *)(this + 0x160),(map *)ptVar1);
  return;
}
