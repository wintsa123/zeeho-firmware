// 功能：通过过程链接表转发对 std::allocator::~allocator 的调用。
// 名称：~allocator
// 地址：0x164d88
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall std::allocator<wchar_t>::~allocator(allocator<wchar_t> *this)

{
  ~allocator(this);
  return;
}
