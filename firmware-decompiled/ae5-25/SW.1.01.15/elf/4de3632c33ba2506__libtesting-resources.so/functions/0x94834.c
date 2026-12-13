// 功能：通过过程链接表转发对 std::__cxx11::list::empty 的调用。
// 名称：empty
// 地址：0x94834
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__cxx11::list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>::empty
          (list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>> *this)

{
  empty(this);
  return;
}
