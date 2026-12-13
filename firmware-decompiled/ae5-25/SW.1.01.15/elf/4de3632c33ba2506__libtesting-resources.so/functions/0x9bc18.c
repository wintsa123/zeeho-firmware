// 功能：通过过程链接表转发对 std::vector::end 的调用。
// 名称：end
// 地址：0x9bc18
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>::end
          (vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>> *this)

{
  end(this);
  return;
}
