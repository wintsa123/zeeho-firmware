// 功能：将输入区间的元素复制到目标区间。
// 名称：copy<std::move_iterator<testing::TestSuite**>,testing::TestSuite**>
// 地址：0xd3a12
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::TestSuite** std::copy<std::move_iterator<testing::TestSuite**>,
   testing::TestSuite**>(std::move_iterator<testing::TestSuite**>,
   std::move_iterator<testing::TestSuite**>, testing::TestSuite**) */

TestSuite **
std::copy<std::move_iterator<testing::TestSuite**>,testing::TestSuite**>
          (undefined4 param_1,undefined4 param_2,TestSuite **param_3)

{
  TestSuite **ppTVar1;
  TestSuite **ppTVar2;

  ppTVar1 = (TestSuite **)__miter_base<testing::TestSuite**>(param_1);
  ppTVar2 = (TestSuite **)__miter_base<testing::TestSuite**>(param_2);
  ppTVar1 = __copy_move_a2<true,testing::TestSuite**,testing::TestSuite**>(ppTVar1,ppTVar2,param_3);
  return ppTVar1;
}
