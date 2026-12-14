// 功能：取 vector<testing::TestSuite*> 源/目标底层指针后调用 __relocate_a_1，把 [first,last) 重定位到目标区间并返回尾指针。
// 名称：__relocate_a<testing::TestSuite**,testing::TestSuite**,std::allocator<testing::TestSuite*>>
// 地址：0xd15e2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::TestSuite** std::__relocate_a<testing::TestSuite**, testing::TestSuite**,
   std::allocator<testing::TestSuite*> >(testing::TestSuite**, testing::TestSuite**,
   testing::TestSuite**, std::allocator<testing::TestSuite*>&) */

TestSuite **
std::__relocate_a<testing::TestSuite**,testing::TestSuite**,std::allocator<testing::TestSuite*>>
          (TestSuite **param_1,TestSuite **param_2,TestSuite **param_3,allocator *param_4)

{
  TestSuite **ppTVar1;
  TestSuite **ppTVar2;
  TestSuite **ppTVar3;

  ppTVar1 = __niter_base<testing::TestSuite**>(param_1);
  ppTVar2 = __niter_base<testing::TestSuite**>(param_2);
  ppTVar3 = __niter_base<testing::TestSuite**>(param_3);
  ppTVar1 = (TestSuite **)
            __relocate_a_1<testing::TestSuite*,testing::TestSuite*>(ppTVar1,ppTVar2,ppTVar3,param_4)
  ;
  return ppTVar1;
}
