// 功能：通过过程链接表转发对 std::__copy_move_a2 的调用。
// 名称：__copy_move_a2<true,unsigned_int*,unsigned_int*>
// 地址：0x16e3c8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint * std::__copy_move_a2<true,unsigned_int*,unsigned_int*>
                 (uint *param_1,uint *param_2,uint *param_3)

{
  uint *puVar1;

  puVar1 = __copy_move_a2<true,unsigned_int*,unsigned_int*>(param_1,param_2,param_3);
  return puVar1;
}
