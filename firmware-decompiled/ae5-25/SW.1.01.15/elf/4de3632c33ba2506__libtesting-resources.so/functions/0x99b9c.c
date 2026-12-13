// 功能：通过过程链接表转发对 __gnu_cxx::__normal_iterator::base 的调用。
// 名称：base
// 地址：0x99b9c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::
__normal_iterator<testing::internal::TraceInfo*,std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>
::base(__normal_iterator<testing::internal::TraceInfo*,std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>
       *this)

{
  base(this);
  return;
}
