// 功能：通过过程链接表转发对 std::vector::~vector 的调用。
// 名称：~vector
// 地址：0x9415c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>::~vector
          (vector<testing::TestInfo*,std::allocator<testing::TestInfo*>> *this)

{
  ~vector(this);
  return;
}
