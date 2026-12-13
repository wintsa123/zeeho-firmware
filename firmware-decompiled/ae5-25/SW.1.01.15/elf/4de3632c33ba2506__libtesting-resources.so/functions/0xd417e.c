// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_a2<true,testing::TestEventListener**,testing::TestEventListener**>
// 地址：0xd417e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::TestEventListener** std::__copy_move_a2<true, testing::TestEventListener**,
   testing::TestEventListener**>(testing::TestEventListener**, testing::TestEventListener**,
   testing::TestEventListener**) */

TestEventListener **
std::__copy_move_a2<true,testing::TestEventListener**,testing::TestEventListener**>
          (TestEventListener **param_1,TestEventListener **param_2,TestEventListener **param_3)

{
  TestEventListener **ppTVar1;
  TestEventListener **ppTVar2;
  TestEventListener **ppTVar3;
  TestEventListener **local_1c;
  TestEventListener **local_18;
  TestEventListener **local_14;

  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  ppTVar1 = __niter_base<testing::TestEventListener**>(param_1);
  ppTVar2 = __niter_base<testing::TestEventListener**>(local_18);
  ppTVar3 = __niter_base<testing::TestEventListener**>(local_1c);
  ppTVar1 = __copy_move_a<true,testing::TestEventListener**,testing::TestEventListener**>
                      (ppTVar1,ppTVar2,ppTVar3);
  ppTVar1 = __niter_wrap<testing::TestEventListener**>(&local_1c,ppTVar1);
  return ppTVar1;
}
