// 功能：通过过程链接表转发对 std::__uninitialized_copy_a 的调用。
// 名称：__uninitialized_copy_a<std::move_iterator<unsigned_int*>,unsigned_int*,unsigned_int>
// 地址：0x99f74
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint * std::__uninitialized_copy_a<std::move_iterator<unsigned_int*>,unsigned_int*,unsigned_int>
                 (void)

{
  uint *puVar1;

  puVar1 = __uninitialized_copy_a<std::move_iterator<unsigned_int*>,unsigned_int*,unsigned_int>();
  return puVar1;
}
