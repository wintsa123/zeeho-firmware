// 功能：功能未能确认；可见对 aws_mem_calloc、aws_ref_count_init 的调用。
// 名称：FUN_0045cd4a
// 地址：0x45cd4a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0045cd4a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)aws_mem_calloc(param_1,1,0x18);
  *puVar1 = param_1;
  aws_ref_count_init(puVar1 + 1,puVar1,0x45cd1f);
  puVar1[4] = param_2;
  puVar1[5] = param_3;
  return puVar1;
}
