// 功能：通过过程链接表转发对 std::allocator::~allocator 的调用。
// 名称：~allocator
// 地址：0x94f60
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::allocator<testing::TestEventListener*>::~allocator
          (allocator<testing::TestEventListener*> *this)

{
  ~allocator(this);
  return;
}
