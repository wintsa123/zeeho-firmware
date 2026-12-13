// 功能：通过过程链接表转发对 std::map::lower_bound 的调用。
// 名称：lower_bound
// 地址：0x3037b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
::lower_bound(map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
              *this,string *param_1)

{
  lower_bound(this,param_1);
  return;
}
