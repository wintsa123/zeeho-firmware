// 功能：对单个 TestPartResult 对象执行重定位：目标位置移动构造，再析构源对象。
// 名称：__relocate_object_a<testing::TestPartResult,testing::TestPartResult,std::allocator<testing::TestPartResult>>
// 地址：0xd2eca
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<testing::TestPartResult, testing::TestPartResult,
   std::allocator<testing::TestPartResult> >(testing::TestPartResult*, testing::TestPartResult*,
   std::allocator<testing::TestPartResult>&) */

void std::
     __relocate_object_a<testing::TestPartResult,testing::TestPartResult,std::allocator<testing::TestPartResult>>
               (TestPartResult *param_1,TestPartResult *param_2,allocator *param_3)

{
  type *ptVar1;
  TestPartResult *pTVar2;

  ptVar1 = move<testing::TestPartResult&>(param_2);
  allocator_traits<std::allocator<testing::TestPartResult>>::
  construct<testing::TestPartResult,testing::TestPartResult>
            (param_3,param_1,(TestPartResult *)ptVar1);
  pTVar2 = __addressof<testing::TestPartResult>(param_2);
  allocator_traits<std::allocator<testing::TestPartResult>>::destroy<testing::TestPartResult>
            (param_3,pTVar2);
  return;
}
