// 功能：通过过程链接表转发对 std::__relocate_a_1 的调用。
// 名称：__relocate_a_1<testing::TestEventListener*,testing::TestEventListener*>
// 地址：0x96ec0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__relocate_a_1<testing::TestEventListener*,testing::TestEventListener*>
               (TestEventListener **param_1,TestEventListener **param_2,TestEventListener **param_3,
               allocator *param_4)

{
  __relocate_a_1<testing::TestEventListener*,testing::TestEventListener*>
            (param_1,param_2,param_3,param_4);
  return;
}
