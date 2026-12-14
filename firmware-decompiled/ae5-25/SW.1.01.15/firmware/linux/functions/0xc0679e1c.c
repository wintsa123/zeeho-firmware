// 功能：读取每 CPU SNMP MIB 的 64 位计数字段：在关中断保护下返回 mib + field*8 处计数。
// 名称：snmp_get_cpu_field64
// 地址：0xc0679e1c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 snmp_get_cpu_field64(int param_1,undefined4 param_2,int param_3)

{
  disableIRQinterrupts();
  enableIRQinterrupts();
  return *(undefined8 *)(param_1 + param_3 * 8);
}
