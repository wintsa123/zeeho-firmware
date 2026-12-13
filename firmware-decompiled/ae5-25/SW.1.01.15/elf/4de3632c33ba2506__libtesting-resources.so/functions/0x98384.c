// 功能：通过过程链接表转发对 std::__cxx11::_List_base::~_List_base 的调用。
// 名称：~_List_base
// 地址：0x98384
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__cxx11::_List_base<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>::
~_List_base(_List_base<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>
            *this)

{
  ~_List_base(this);
  return;
}
