// 功能：vector：返回元素数量。
// 名称：size
// 地址：0xc2950
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::internal::TraceInfo, std::allocator<testing::internal::TraceInfo> >::size()
   const */

int __thiscall
std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>::size
          (vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>> *this)

{
  return *(int *)(this + 4) - *(int *)this >> 5;
}
