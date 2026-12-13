// 功能：通过过程链接表转发对 std::__uninitialized_move_if_noexcept_a 的调用。
// 名称：__uninitialized_move_if_noexcept_a<testing::Environment**,testing::Environment**,std::allocator<testing::Environment*>>
// 地址：0x979c4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Environment **
std::
__uninitialized_move_if_noexcept_a<testing::Environment**,testing::Environment**,std::allocator<testing::Environment*>>
          (Environment **param_1,Environment **param_2,Environment **param_3,allocator *param_4)

{
  Environment **ppEVar1;

  ppEVar1 = __uninitialized_move_if_noexcept_a<testing::Environment**,testing::Environment**,std::allocator<testing::Environment*>>
                      (param_1,param_2,param_3,param_4);
  return ppEVar1;
}
