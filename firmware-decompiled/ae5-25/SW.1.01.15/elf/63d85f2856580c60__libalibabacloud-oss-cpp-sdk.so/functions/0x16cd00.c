// 功能：通过过程链接表转发对 std::__uninitialized_move_if_noexcept_a 的调用。
// 名称：__uninitialized_move_if_noexcept_a<unsigned_int*,unsigned_int*,std::allocator<unsigned_int>>
// 地址：0x16cd00
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint * std::
       __uninitialized_move_if_noexcept_a<unsigned_int*,unsigned_int*,std::allocator<unsigned_int>>
                 (uint *param_1,uint *param_2,uint *param_3,allocator *param_4)

{
  uint *puVar1;

  puVar1 = __uninitialized_move_if_noexcept_a<unsigned_int*,unsigned_int*,std::allocator<unsigned_int>>
                     (param_1,param_2,param_3,param_4);
  return puVar1;
}
