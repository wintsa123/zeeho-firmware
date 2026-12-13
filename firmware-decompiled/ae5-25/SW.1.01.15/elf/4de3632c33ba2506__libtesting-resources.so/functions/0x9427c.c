// 功能：通过过程链接表转发对 std::vector::operator[] 的调用。
// 名称：operator[]
// 地址：0x9427c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>::operator[]
          (vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>> *this,
          uint param_1)

{
  operator[](this,param_1);
  return;
}
