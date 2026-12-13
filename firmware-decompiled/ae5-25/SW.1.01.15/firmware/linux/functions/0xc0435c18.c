// 功能：功能未能确认；可见对 sched_clock 的调用。
// 名称：sched_clock_cpu
// 地址：0xc0435c18
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sched_clock_cpu(void)

{
  undefined4 uVar1;

  if (DAT_c0800860 == 0) {
    return 0;
  }
  uVar1 = sched_clock();
  return uVar1;
}
