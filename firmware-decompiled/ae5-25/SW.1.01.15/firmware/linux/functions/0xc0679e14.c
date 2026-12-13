// 功能：返回表达式 *(undefined4 *)(param_1 + param_2 * 4) 的值。
// 名称：snmp_fold_field
// 地址：0xc0679e14
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 snmp_fold_field(int param_1,int param_2)

{
  return *(undefined4 *)(param_1 + param_2 * 4);
}
