// 功能：通过过程链接表转发对 std::min_element 的调用。
// 名称：min_element<unsigned_int_const*>
// 地址：0x2f11d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint * std::min_element<unsigned_int_const*>(uint *param_1,uint *param_2)

{
  uint *puVar1;

  puVar1 = min_element<unsigned_int_const*>(param_1,param_2);
  return puVar1;
}
