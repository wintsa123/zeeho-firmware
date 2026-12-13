// 功能：功能未能确认；可见对 base 的调用。
// 名称：operator-
// 地址：0xc95ac
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<testing::TestPartResult*, std::vector<testing::TestPartResult,
   std::allocator<testing::TestPartResult> > >::difference_type
   __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<testing::TestPartResult*,
   std::vector<testing::TestPartResult, std::allocator<testing::TestPartResult> > > const&,
   __gnu_cxx::__normal_iterator<testing::TestPartResult*, std::vector<testing::TestPartResult,
   std::allocator<testing::TestPartResult> > > const&) */

int __gnu_cxx::operator-(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)__normal_iterator<testing::TestPartResult*,std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>>
                  ::base((__normal_iterator<testing::TestPartResult*,std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>>
                          *)param_1);
  iVar2 = *piVar1;
  piVar1 = (int *)__normal_iterator<testing::TestPartResult*,std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>>
                  ::base((__normal_iterator<testing::TestPartResult*,std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>>
                          *)param_2);
  return (iVar2 - *piVar1 >> 4) * -0x33333333;
}
