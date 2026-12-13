// 功能：通过过程链接表转发对 std::vector::~vector 的调用。
// 名称：~vector
// 地址：0x972c8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>::~vector
          (vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>> *this)

{
  ~vector(this);
  return;
}
