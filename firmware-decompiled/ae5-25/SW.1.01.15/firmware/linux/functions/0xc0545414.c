// 功能：功能未能确认；可见对 gic_cpu_init 的调用。
// 名称：gic_starting_cpu
// 地址：0xc0545414
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gic_starting_cpu(void)

{
  gic_cpu_init(&DAT_c0800aac);
  return 0;
}
