// 功能：通过过程链接表转发对 std::map::operator[] 的调用。
// 名称：operator[]
// 地址：0x2ed338
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
map<int,std::__cxx11::string,std::less<int>,std::allocator<std::pair<int_const,std::__cxx11::string>>>
::operator[](map<int,std::__cxx11::string,std::less<int>,std::allocator<std::pair<int_const,std::__cxx11::string>>>
             *this,int *param_1)

{
  operator[](this,param_1);
  return;
}
