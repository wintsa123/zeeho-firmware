// 功能：通过过程链接表转发对 std::unordered_set::operator= 的调用。
// 名称：operator=
// 地址：0x99c8c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
::operator=(unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
            *this,unordered_set *param_1)

{
  operator=(this,param_1);
  return;
}
