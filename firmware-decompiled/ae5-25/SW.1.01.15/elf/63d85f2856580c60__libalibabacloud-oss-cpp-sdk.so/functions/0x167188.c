// 功能：通过过程链接表转发对 std::__uninitialized_move_if_noexcept_a 的调用。
// 名称：__uninitialized_move_if_noexcept_a<unsigned_char*,unsigned_char*,std::allocator<unsigned_char>>
// 地址：0x167188
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uchar * std::
        __uninitialized_move_if_noexcept_a<unsigned_char*,unsigned_char*,std::allocator<unsigned_char>>
                  (uchar *param_1,uchar *param_2,uchar *param_3,allocator *param_4)

{
  uchar *puVar1;

  puVar1 = __uninitialized_move_if_noexcept_a<unsigned_char*,unsigned_char*,std::allocator<unsigned_char>>
                     (param_1,param_2,param_3,param_4);
  return puVar1;
}
