// 功能：调用 __relocate_a 将 vector<testing::TestInfo*> 的 [first,last) 重定位到目标区间并返回尾指针。
// 名称：_S_do_relocate
// 地址：0xcf226
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestInfo*, std::allocator<testing::TestInfo*>
   >::_S_do_relocate(testing::TestInfo**, testing::TestInfo**, testing::TestInfo**,
   std::allocator<testing::TestInfo*>&, std::integral_constant<bool, true>) */

TestInfo **
std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>::_S_do_relocate
          (TestInfo **param_1,TestInfo **param_2,TestInfo **param_3,allocator *param_4)

{
  TestInfo **ppTVar1;

  ppTVar1 = __relocate_a<testing::TestInfo**,testing::TestInfo**,std::allocator<testing::TestInfo*>>
                      (param_1,param_2,param_3,param_4);
  return ppTVar1;
}
