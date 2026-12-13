// 功能：通过过程链接表转发对 std::allocator::~allocator 的调用。
// 名称：~allocator
// 地址：0x306128
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>::
~allocator(allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>
           *this)

{
  ~allocator(this);
  return;
}
