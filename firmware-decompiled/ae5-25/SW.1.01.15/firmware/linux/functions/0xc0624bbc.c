// 功能：功能未能确认；可见对 __raise_softirq_irqoff 的调用。
// 名称：__napi_schedule_irqoff
// 地址：0xc0624bbc
// 组件：Linux
// 反编译器：Ghidra 12.2

void __napi_schedule_irqoff(undefined4 *param_1)

{
  undefined4 *puVar1;

  puVar1 = DAT_c08345c4;
  DAT_c08345c4 = param_1;
  *param_1 = &DAT_c08345c0;
  param_1[1] = puVar1;
  *puVar1 = param_1;
  __raise_softirq_irqoff(3);
  return;
}
