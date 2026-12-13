// 功能：将输入区间的元素复制到目标区间。
// 名称：copy<std::move_iterator<testing::TestInfo**>,testing::TestInfo**>
// 地址：0xd374c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::TestInfo** std::copy<std::move_iterator<testing::TestInfo**>,
   testing::TestInfo**>(std::move_iterator<testing::TestInfo**>,
   std::move_iterator<testing::TestInfo**>, testing::TestInfo**) */

TestInfo **
std::copy<std::move_iterator<testing::TestInfo**>,testing::TestInfo**>
          (undefined4 param_1,undefined4 param_2,TestInfo **param_3)

{
  TestInfo **ppTVar1;
  TestInfo **ppTVar2;

  ppTVar1 = (TestInfo **)__miter_base<testing::TestInfo**>(param_1);
  ppTVar2 = (TestInfo **)__miter_base<testing::TestInfo**>(param_2);
  ppTVar1 = __copy_move_a2<true,testing::TestInfo**,testing::TestInfo**>(ppTVar1,ppTVar2,param_3);
  return ppTVar1;
}
