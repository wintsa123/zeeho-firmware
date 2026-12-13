// 功能：allocator_traits：分配元素存储空间。
// 名称：allocate
// 地址：0xcf66e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<testing::internal::TraceInfo>
   >::allocate(std::allocator<testing::internal::TraceInfo>&, unsigned int) */

undefined4
std::allocator_traits<std::allocator<testing::internal::TraceInfo>>::allocate
          (allocator *param_1,uint param_2)

{
  undefined4 uVar1;

  uVar1 = __gnu_cxx::new_allocator<testing::internal::TraceInfo>::allocate
                    ((uint)param_1,(void *)param_2);
  return uVar1;
}
