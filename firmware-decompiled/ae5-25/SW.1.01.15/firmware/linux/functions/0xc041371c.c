// 功能：返回表达式 (uint)(param_1 + param_2) <= _DAT_c0842508 + 0x81000000U 的值。
// 名称：valid_phys_addr_range
// 地址：0xc041371c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc041374a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool valid_phys_addr_range(int param_1,int param_2)

{
  return (uint)(param_1 + param_2) <= _DAT_c0842508 + 0x81000000U;
}
