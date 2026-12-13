// 功能：返回表达式 *(undefined4 *)(param_1 + param_3 * 4) 的值。
// 名称：snmp_get_cpu_field
// 地址：0xc0679e0c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 snmp_get_cpu_field(int param_1,undefined4 param_2,int param_3)

{
  return *(undefined4 *)(param_1 + param_3 * 4);
}
