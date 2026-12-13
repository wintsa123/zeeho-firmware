// 功能：通过过程链接表转发对 std::set::count 的调用。
// 名称：count
// 地址：0x9ce3c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
::count(set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
        *this,string *param_1)

{
  count(this,param_1);
  return;
}
