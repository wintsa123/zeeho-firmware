// 功能：通过过程链接表转发对 std::allocator::~allocator 的调用。
// 名称：~allocator
// 地址：0x9cc68
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,unsigned_int>>>::~allocator
          (allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,unsigned_int>>> *this)

{
  ~allocator(this);
  return;
}
