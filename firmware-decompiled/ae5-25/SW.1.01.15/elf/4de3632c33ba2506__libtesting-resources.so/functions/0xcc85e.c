// 功能：计算 vector<testing::internal::TraceInfo> 两个迭代器之间的元素个数（底层指针差除以 sizeof(testing::internal::TraceInfo)）。
// 名称：operator-
// 地址：0xcc85e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<testing::internal::TraceInfo*,
   std::vector<testing::internal::TraceInfo, std::allocator<testing::internal::TraceInfo> >
   >::difference_type
   __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<testing::internal::TraceInfo*,
   std::vector<testing::internal::TraceInfo, std::allocator<testing::internal::TraceInfo> > >
   const&, __gnu_cxx::__normal_iterator<testing::internal::TraceInfo*,
   std::vector<testing::internal::TraceInfo, std::allocator<testing::internal::TraceInfo> > >
   const&) */

int __gnu_cxx::operator-(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)__normal_iterator<testing::internal::TraceInfo*,std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>
                  ::base((__normal_iterator<testing::internal::TraceInfo*,std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>
                          *)param_1);
  iVar2 = *piVar1;
  piVar1 = (int *)__normal_iterator<testing::internal::TraceInfo*,std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>
                  ::base((__normal_iterator<testing::internal::TraceInfo*,std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>
                          *)param_2);
  return iVar2 - *piVar1 >> 5;
}
