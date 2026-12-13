// 功能：new_allocator：释放已分配的存储空间。
// 名称：deallocate
// 地址：0xd13ea
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<testing::internal::TraceInfo>::deallocate(testing::internal::TraceInfo*,
   unsigned int) */

void __gnu_cxx::new_allocator<testing::internal::TraceInfo>::deallocate
               (TraceInfo *param_1,uint param_2)

{
  operator_delete((void *)param_2);
  return;
}
