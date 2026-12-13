// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_backward_a2<true,testing::TestSuite**,testing::TestSuite**>
// 地址：0xcf972
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::TestSuite** std::__copy_move_backward_a2<true, testing::TestSuite**,
   testing::TestSuite**>(testing::TestSuite**, testing::TestSuite**, testing::TestSuite**) */

TestSuite **
std::__copy_move_backward_a2<true,testing::TestSuite**,testing::TestSuite**>
          (TestSuite **param_1,TestSuite **param_2,TestSuite **param_3)

{
  TestSuite **ppTVar1;
  TestSuite **ppTVar2;
  TestSuite **ppTVar3;
  TestSuite **local_1c;
  TestSuite **local_18;
  TestSuite **local_14;

  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  ppTVar1 = __niter_base<testing::TestSuite**>(param_1);
  ppTVar2 = __niter_base<testing::TestSuite**>(local_18);
  ppTVar3 = __niter_base<testing::TestSuite**>(local_1c);
  ppTVar1 = __copy_move_backward_a<true,testing::TestSuite**,testing::TestSuite**>
                      (ppTVar1,ppTVar2,ppTVar3);
  ppTVar1 = __niter_wrap<testing::TestSuite**>(&local_1c,ppTVar1);
  return ppTVar1;
}
