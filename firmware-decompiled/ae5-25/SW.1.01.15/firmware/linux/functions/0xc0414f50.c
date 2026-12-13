// 功能：功能未能确认；可见对 coprocessor_moveto、cpu_v7_switch_mm 的调用。
// 名称：cpu_v7_iciallu_switch_mm
// 地址：0xc0414f50
// 组件：Linux
// 反编译器：Ghidra 12.2

void cpu_v7_iciallu_switch_mm(void)

{
  undefined4 in_cr5;
  undefined4 in_cr7;

  coprocessor_moveto(0xf,0,0,0,in_cr7,in_cr5);
  cpu_v7_switch_mm();
  return;
}
