// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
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
