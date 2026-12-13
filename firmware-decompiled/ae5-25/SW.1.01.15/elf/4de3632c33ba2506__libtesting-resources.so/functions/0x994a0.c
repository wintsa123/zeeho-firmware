// 功能：通过过程链接表转发对 std::__cxx11::list::_M_check_equal_allocators 的调用。
// 名称：_M_check_equal_allocators
// 地址：0x994a0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__cxx11::list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>::
_M_check_equal_allocators
          (list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>> *this,
          list *param_1)

{
  _M_check_equal_allocators(this,param_1);
  return;
}
