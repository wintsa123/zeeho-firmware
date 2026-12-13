// 功能：__gnu_cxx：比较两个值是否不同。
// 名称：operator!=
// 地址：0xccd3a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* bool __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<testing::Environment*
   const*, std::vector<testing::Environment*, std::allocator<testing::Environment*> > > const&,
   __gnu_cxx::__normal_iterator<testing::Environment* const*, std::vector<testing::Environment*,
   std::allocator<testing::Environment*> > > const&) */

bool __gnu_cxx::operator!=(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)__normal_iterator<testing::Environment*const*,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>
                  ::base((__normal_iterator<testing::Environment*const*,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>
                          *)param_1);
  iVar2 = *piVar1;
  piVar1 = (int *)__normal_iterator<testing::Environment*const*,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>
                  ::base((__normal_iterator<testing::Environment*const*,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>
                          *)param_2);
  return iVar2 != *piVar1;
}
