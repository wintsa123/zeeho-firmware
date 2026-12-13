// 功能：通过过程链接表转发对 std::vector::push_back 的调用。
// 名称：push_back
// 地址：0x99710
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<testing::Environment*,std::allocator<testing::Environment*>>::push_back
          (vector<testing::Environment*,std::allocator<testing::Environment*>> *this,
          Environment **param_1)

{
  push_back(this,param_1);
  return;
}
