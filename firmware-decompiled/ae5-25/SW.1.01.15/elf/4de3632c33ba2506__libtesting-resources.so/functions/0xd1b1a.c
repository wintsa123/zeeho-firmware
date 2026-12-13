// 功能：功能未能确认。
// 名称：__relocate_a_1<testing::TestPartResult*,testing::TestPartResult*,std::allocator<testing::TestPartResult>>
// 地址：0xd1b1a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::TestPartResult* std::__relocate_a_1<testing::TestPartResult*, testing::TestPartResult*,
   std::allocator<testing::TestPartResult> >(testing::TestPartResult*, testing::TestPartResult*,
   testing::TestPartResult*, std::allocator<testing::TestPartResult>&) */

TestPartResult *
std::
__relocate_a_1<testing::TestPartResult*,testing::TestPartResult*,std::allocator<testing::TestPartResult>>
          (TestPartResult *param_1,TestPartResult *param_2,TestPartResult *param_3,
          allocator *param_4)

{
  TestPartResult *pTVar1;
  TestPartResult *pTVar2;
  TestPartResult *local_1c;
  TestPartResult *local_14;

  local_14 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 0x50) {
    pTVar1 = __addressof<testing::TestPartResult>(local_14);
    pTVar2 = __addressof<testing::TestPartResult>(local_1c);
    __relocate_object_a<testing::TestPartResult,testing::TestPartResult,std::allocator<testing::TestPartResult>>
              (pTVar1,pTVar2,param_4);
    local_14 = local_14 + 0x50;
  }
  return local_14;
}
