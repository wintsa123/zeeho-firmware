// 功能：通过过程链接表转发对 std::map::size 的调用。
// 名称：size
// 地址：0x9ccd4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
map<std::__cxx11::string,unsigned_int,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,unsigned_int>>>
::size(map<std::__cxx11::string,unsigned_int,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,unsigned_int>>>
       *this)

{
  size(this);
  return;
}
