// 功能：计算 vector<testing::Environment*> 两个迭代器之间的元素个数（底层指针差除以 sizeof(testing::Environment*)）。
// 名称：operator-
// 地址：0xcc652
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<testing::Environment**, std::vector<testing::Environment*,
   std::allocator<testing::Environment*> > >::difference_type
   __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<testing::Environment**,
   std::vector<testing::Environment*, std::allocator<testing::Environment*> > > const&,
   __gnu_cxx::__normal_iterator<testing::Environment**, std::vector<testing::Environment*,
   std::allocator<testing::Environment*> > > const&) */

int __gnu_cxx::operator-(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)__normal_iterator<testing::Environment**,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>
                  ::base((__normal_iterator<testing::Environment**,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>
                          *)param_1);
  iVar2 = *piVar1;
  piVar1 = (int *)__normal_iterator<testing::Environment**,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>
                  ::base((__normal_iterator<testing::Environment**,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>
                          *)param_2);
  return iVar2 - *piVar1 >> 2;
}
