// 功能：功能未能确认；可见对 base 的调用。
// 名称：operator-
// 地址：0xc778a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<testing::TestEventListener* const*,
   std::vector<testing::TestEventListener*, std::allocator<testing::TestEventListener*> >
   >::difference_type
   __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<testing::TestEventListener*
   const*, std::vector<testing::TestEventListener*, std::allocator<testing::TestEventListener*> > >
   const&, __gnu_cxx::__normal_iterator<testing::TestEventListener* const*,
   std::vector<testing::TestEventListener*, std::allocator<testing::TestEventListener*> > > const&)
    */

int __gnu_cxx::operator-(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)__normal_iterator<testing::TestEventListener*const*,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>
                  ::base((__normal_iterator<testing::TestEventListener*const*,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>
                          *)param_1);
  iVar2 = *piVar1;
  piVar1 = (int *)__normal_iterator<testing::TestEventListener*const*,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>
                  ::base((__normal_iterator<testing::TestEventListener*const*,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>
                          *)param_2);
  return iVar2 - *piVar1 >> 2;
}
