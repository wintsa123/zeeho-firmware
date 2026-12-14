// 功能：将 vector<testing::TestSuite*> 的 [first,last) 从尾部向前移动构造/赋值到以 result 结尾的目标区间。
// 名称：move_backward<testing::TestSuite**,testing::TestSuite**>
// 地址：0xcd06c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::TestSuite** std::move_backward<testing::TestSuite**,
   testing::TestSuite**>(testing::TestSuite**, testing::TestSuite**, testing::TestSuite**) */

TestSuite **
std::move_backward<testing::TestSuite**,testing::TestSuite**>
          (TestSuite **param_1,TestSuite **param_2,TestSuite **param_3)

{
  TestSuite **ppTVar1;
  TestSuite **ppTVar2;

  ppTVar1 = __miter_base<testing::TestSuite**>(param_1);
  ppTVar2 = __miter_base<testing::TestSuite**>(param_2);
  ppTVar1 = __copy_move_backward_a2<true,testing::TestSuite**,testing::TestSuite**>
                      (ppTVar1,ppTVar2,param_3);
  return ppTVar1;
}
