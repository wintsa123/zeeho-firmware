// 功能：循环对 [first,last) 内每个 TestProperty 调用 __relocate_object_a<TestProperty> 搬到目标位置，返回尾指针。
// 名称：__relocate_a_1<testing::TestProperty*,testing::TestProperty*,std::allocator<testing::TestProperty>>
// 地址：0xd248e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::TestProperty* std::__relocate_a_1<testing::TestProperty*, testing::TestProperty*,
   std::allocator<testing::TestProperty> >(testing::TestProperty*, testing::TestProperty*,
   testing::TestProperty*, std::allocator<testing::TestProperty>&) */

TestProperty *
std::
__relocate_a_1<testing::TestProperty*,testing::TestProperty*,std::allocator<testing::TestProperty>>
          (TestProperty *param_1,TestProperty *param_2,TestProperty *param_3,allocator *param_4)

{
  TestProperty *pTVar1;
  TestProperty *pTVar2;
  TestProperty *local_1c;
  TestProperty *local_14;

  local_14 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 0x30) {
    pTVar1 = __addressof<testing::TestProperty>(local_14);
    pTVar2 = __addressof<testing::TestProperty>(local_1c);
    __relocate_object_a<testing::TestProperty,testing::TestProperty,std::allocator<testing::TestProperty>>
              (pTVar1,pTVar2,param_4);
    local_14 = local_14 + 0x30;
  }
  return local_14;
}
