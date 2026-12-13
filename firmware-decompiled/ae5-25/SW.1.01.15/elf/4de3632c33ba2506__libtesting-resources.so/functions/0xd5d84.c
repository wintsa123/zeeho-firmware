// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0xd5d84
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::allocator<testing::internal::TraceInfo>::~allocator() */

allocator<testing::internal::TraceInfo> * __thiscall
std::allocator<testing::internal::TraceInfo>::~allocator
          (allocator<testing::internal::TraceInfo> *this)

{
  __gnu_cxx::new_allocator<testing::internal::TraceInfo>::~new_allocator
            ((new_allocator<testing::internal::TraceInfo> *)this);
  return this;
}
