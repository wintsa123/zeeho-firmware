// 功能：计算 vector<testing::TestInfo*> 两个迭代器之间的元素个数（底层指针差除以 sizeof(testing::TestInfo*)）。
// 名称：operator-
// 地址：0xcbfcc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<testing::TestInfo**, std::vector<testing::TestInfo*,
   std::allocator<testing::TestInfo*> > >::difference_type
   __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<testing::TestInfo**,
   std::vector<testing::TestInfo*, std::allocator<testing::TestInfo*> > > const&,
   __gnu_cxx::__normal_iterator<testing::TestInfo**, std::vector<testing::TestInfo*,
   std::allocator<testing::TestInfo*> > > const&) */

int __gnu_cxx::operator-(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)__normal_iterator<testing::TestInfo**,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>
                  ::base((__normal_iterator<testing::TestInfo**,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>
                          *)param_1);
  iVar2 = *piVar1;
  piVar1 = (int *)__normal_iterator<testing::TestInfo**,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>
                  ::base((__normal_iterator<testing::TestInfo**,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>
                          *)param_2);
  return iVar2 - *piVar1 >> 2;
}
