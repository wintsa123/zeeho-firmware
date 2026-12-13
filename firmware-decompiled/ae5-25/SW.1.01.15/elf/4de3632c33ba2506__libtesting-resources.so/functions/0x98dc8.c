// 功能：通过过程链接表转发对 std::__cxx11::list::~list 的调用。
// 名称：~list
// 地址：0x98dc8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__cxx11::list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>::~list
          (list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>> *this)

{
  ~list(this);
  return;
}
