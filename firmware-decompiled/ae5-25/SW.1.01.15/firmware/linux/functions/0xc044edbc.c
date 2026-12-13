// 功能：返回表达式 *(undefined8 *)(&DAT_c0816c50 + (DAT_c0816c40 & 1) * 10) 的值。
// 名称：suspended_sched_clock_read
// 地址：0xc044edbc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 suspended_sched_clock_read(void)

{
  return *(undefined8 *)(&DAT_c0816c50 + (DAT_c0816c40 & 1) * 10);
}
