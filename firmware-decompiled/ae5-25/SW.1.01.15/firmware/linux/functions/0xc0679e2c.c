// 功能：折叠读取 SNMP MIB 的 64 位计数字段：在关中断保护下从 mib + field*8 取值返回，供统计接口使用。
// 名称：snmp_fold_field64
// 地址：0xc0679e2c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 snmp_fold_field64(int param_1,int param_2)

{
  disableIRQinterrupts();
  enableIRQinterrupts();
  return *(undefined8 *)(param_1 + param_2 * 8);
}
