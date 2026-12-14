// 功能：取 vector<testing::TestInfo*> 源/目标底层指针后调用 __relocate_a_1，把 [first,last) 重定位到目标区间并返回尾指针。
// 名称：__relocate_a<testing::TestInfo**,testing::TestInfo**,std::allocator<testing::TestInfo*>>
// 地址：0xd0f26
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::TestInfo** std::__relocate_a<testing::TestInfo**, testing::TestInfo**,
   std::allocator<testing::TestInfo*> >(testing::TestInfo**, testing::TestInfo**,
   testing::TestInfo**, std::allocator<testing::TestInfo*>&) */

TestInfo **
std::__relocate_a<testing::TestInfo**,testing::TestInfo**,std::allocator<testing::TestInfo*>>
          (TestInfo **param_1,TestInfo **param_2,TestInfo **param_3,allocator *param_4)

{
  TestInfo **ppTVar1;
  TestInfo **ppTVar2;
  TestInfo **ppTVar3;

  ppTVar1 = __niter_base<testing::TestInfo**>(param_1);
  ppTVar2 = __niter_base<testing::TestInfo**>(param_2);
  ppTVar3 = __niter_base<testing::TestInfo**>(param_3);
  ppTVar1 = (TestInfo **)
            __relocate_a_1<testing::TestInfo*,testing::TestInfo*>(ppTVar1,ppTVar2,ppTVar3,param_4);
  return ppTVar1;
}
