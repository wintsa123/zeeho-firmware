// 功能：通过过程链接表转发对 std::map::end 的调用。
// 名称：end
// 地址：0x9b18c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
map<std::__cxx11::string,unsigned_int,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,unsigned_int>>>
::end(map<std::__cxx11::string,unsigned_int,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,unsigned_int>>>
      *this)

{
  end(this);
  return;
}
