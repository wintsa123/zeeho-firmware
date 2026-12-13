// 功能：功能未能确认。
// 名称：_S_do_relocate
// 地址：0xcda04
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestPartResult, std::allocator<testing::TestPartResult>
   >::_S_do_relocate(testing::TestPartResult*, testing::TestPartResult*, testing::TestPartResult*,
   std::allocator<testing::TestPartResult>&, std::integral_constant<bool, true>) */

TestPartResult *
std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>::_S_do_relocate
          (TestPartResult *param_1,TestPartResult *param_2,TestPartResult *param_3,
          allocator *param_4)

{
  TestPartResult *pTVar1;

  pTVar1 = __relocate_a<testing::TestPartResult*,testing::TestPartResult*,std::allocator<testing::TestPartResult>>
                     (param_1,param_2,param_3,param_4);
  return pTVar1;
}
