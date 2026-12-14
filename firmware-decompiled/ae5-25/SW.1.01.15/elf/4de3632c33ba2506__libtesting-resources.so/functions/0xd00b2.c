// 功能：取 vector<testing::TestPartResult> 源/目标底层指针后调用 __relocate_a_1，把 [first,last) 重定位到目标区间并返回尾指针。
// 名称：__relocate_a<testing::TestPartResult*,testing::TestPartResult*,std::allocator<testing::TestPartResult>>
// 地址：0xd00b2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::TestPartResult* std::__relocate_a<testing::TestPartResult*, testing::TestPartResult*,
   std::allocator<testing::TestPartResult> >(testing::TestPartResult*, testing::TestPartResult*,
   testing::TestPartResult*, std::allocator<testing::TestPartResult>&) */

TestPartResult *
std::
__relocate_a<testing::TestPartResult*,testing::TestPartResult*,std::allocator<testing::TestPartResult>>
          (TestPartResult *param_1,TestPartResult *param_2,TestPartResult *param_3,
          allocator *param_4)

{
  TestPartResult *pTVar1;
  TestPartResult *pTVar2;
  TestPartResult *pTVar3;

  pTVar1 = __niter_base<testing::TestPartResult*>(param_1);
  pTVar2 = __niter_base<testing::TestPartResult*>(param_2);
  pTVar3 = __niter_base<testing::TestPartResult*>(param_3);
  pTVar1 = __relocate_a_1<testing::TestPartResult*,testing::TestPartResult*,std::allocator<testing::TestPartResult>>
                     (pTVar1,pTVar2,pTVar3,param_4);
  return pTVar1;
}
