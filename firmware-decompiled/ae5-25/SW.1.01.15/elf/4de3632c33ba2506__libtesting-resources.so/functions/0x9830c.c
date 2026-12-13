// 功能：通过过程链接表转发对 std::allocator::~allocator 的调用。
// 名称：~allocator
// 地址：0x9830c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>::~allocator
          (allocator<std::__detail::_Hash_node<std::__cxx11::string,true>> *this)

{
  ~allocator(this);
  return;
}
