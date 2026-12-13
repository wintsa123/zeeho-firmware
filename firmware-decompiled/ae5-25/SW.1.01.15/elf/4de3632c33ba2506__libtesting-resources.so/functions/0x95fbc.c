// 功能：通过过程链接表转发对 std::__copy_move_a2 的调用。
// 名称：__copy_move_a2<true,testing::TestEventListener**,testing::TestEventListener**>
// 地址：0x95fbc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TestEventListener **
std::__copy_move_a2<true,testing::TestEventListener**,testing::TestEventListener**>
          (TestEventListener **param_1,TestEventListener **param_2,TestEventListener **param_3)

{
  TestEventListener **ppTVar1;

  ppTVar1 = __copy_move_a2<true,testing::TestEventListener**,testing::TestEventListener**>
                      (param_1,param_2,param_3);
  return ppTVar1;
}
