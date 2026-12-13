// 功能：通过过程链接表转发对 std::map::find 的调用。
// 名称：find
// 地址：0x2e91b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
map<int,std::pair<std::__cxx11::string,std::__cxx11::string>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
::find(map<int,std::pair<std::__cxx11::string,std::__cxx11::string>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
       *this,int *param_1)

{
  find(this,param_1);
  return;
}
