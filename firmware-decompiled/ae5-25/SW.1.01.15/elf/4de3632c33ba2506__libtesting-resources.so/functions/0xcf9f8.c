// 功能：功能未能确认。
// 名称：_S_do_relocate
// 地址：0xcf9f8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestSuite*, std::allocator<testing::TestSuite*>
   >::_S_do_relocate(testing::TestSuite**, testing::TestSuite**, testing::TestSuite**,
   std::allocator<testing::TestSuite*>&, std::integral_constant<bool, true>) */

TestSuite **
std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::_S_do_relocate
          (TestSuite **param_1,TestSuite **param_2,TestSuite **param_3,allocator *param_4)

{
  TestSuite **ppTVar1;

  ppTVar1 = __relocate_a<testing::TestSuite**,testing::TestSuite**,std::allocator<testing::TestSuite*>>
                      (param_1,param_2,param_3,param_4);
  return ppTVar1;
}
