// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_a<true,testing::TestInfo**,testing::TestInfo**>
// 地址：0xd475e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::TestInfo** std::__copy_move_a<true, testing::TestInfo**,
   testing::TestInfo**>(testing::TestInfo**, testing::TestInfo**, testing::TestInfo**) */

TestInfo **
std::__copy_move_a<true,testing::TestInfo**,testing::TestInfo**>
          (TestInfo **param_1,TestInfo **param_2,TestInfo **param_3)

{
  TestInfo **ppTVar1;

  ppTVar1 = __copy_move<true,true,std::random_access_iterator_tag>::__copy_m<testing::TestInfo*>
                      (param_1,param_2,param_3);
  return ppTVar1;
}
