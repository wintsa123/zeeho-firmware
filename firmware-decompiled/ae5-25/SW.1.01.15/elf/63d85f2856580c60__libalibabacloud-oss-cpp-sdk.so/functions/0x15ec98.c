// 功能：通过过程链接表转发对 std::max 的调用。
// 名称：max<unsigned_int>
// 地址：0x15ec98
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint * std::max<unsigned_int>(uint *param_1,uint *param_2)

{
  uint *puVar1;

  puVar1 = max<unsigned_int>(param_1,param_2);
  return puVar1;
}
