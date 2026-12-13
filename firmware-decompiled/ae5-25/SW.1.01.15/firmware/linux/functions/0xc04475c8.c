// 功能：功能未能确认；可见对 check_clock 的调用。
// 名称：process_cpu_clock_getres
// 地址：0xc04475c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void process_cpu_clock_getres(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;

  iVar1 = check_clock(0xfffffffa);
  if (iVar1 == 0) {
    *param_2 = 0;
    param_2[1] = 1;
  }
  return;
}
