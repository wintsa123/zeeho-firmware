// 功能：通过过程链接表转发对 std::allocator::~allocator 的调用。
// 名称：~allocator
// 地址：0x1630f0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::allocator<std::pair<char,char>>::~allocator(allocator<std::pair<char,char>> *this)

{
  ~allocator(this);
  return;
}
