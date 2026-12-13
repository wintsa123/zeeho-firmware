// 功能：通过过程链接表转发对 std::vector::pop_back 的调用。
// 名称：pop_back
// 地址：0x939ac
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>::pop_back
          (vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>> *this)

{
  pop_back(this);
  return;
}
