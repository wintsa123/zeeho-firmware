// 功能：对单个 TestProperty 对象执行重定位：目标位置移动构造，再析构源对象。
// 名称：__relocate_object_a<testing::TestProperty,testing::TestProperty,std::allocator<testing::TestProperty>>
// 地址：0xd35e4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<testing::TestProperty, testing::TestProperty,
   std::allocator<testing::TestProperty> >(testing::TestProperty*, testing::TestProperty*,
   std::allocator<testing::TestProperty>&) */

void std::
     __relocate_object_a<testing::TestProperty,testing::TestProperty,std::allocator<testing::TestProperty>>
               (TestProperty *param_1,TestProperty *param_2,allocator *param_3)

{
  type *ptVar1;
  TestProperty *pTVar2;

  ptVar1 = move<testing::TestProperty&>(param_2);
  allocator_traits<std::allocator<testing::TestProperty>>::
  construct<testing::TestProperty,testing::TestProperty>(param_3,param_1,(TestProperty *)ptVar1);
  pTVar2 = __addressof<testing::TestProperty>(param_2);
  allocator_traits<std::allocator<testing::TestProperty>>::destroy<testing::TestProperty>
            (param_3,pTVar2);
  return;
}
