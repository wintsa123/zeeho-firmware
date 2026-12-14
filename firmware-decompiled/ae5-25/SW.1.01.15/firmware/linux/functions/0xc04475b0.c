// 功能：线程 CPU clock 的分辨率查询封装
// 名称：thread_cpu_clock_getres
// 地址：0xc04475b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void thread_cpu_clock_getres(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;

  iVar1 = check_clock(0xfffffffe);
  if (iVar1 == 0) {
    *param_2 = 0;
    param_2[1] = 1;
  }
  return;
}
