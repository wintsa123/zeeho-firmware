// 功能：功能未能确认；可见对 check_clock 的调用。
// 名称：posix_cpu_clock_set
// 地址：0xc0447378
// 组件：Linux
// 反编译器：Ghidra 12.2

int posix_cpu_clock_set(void)

{
  int iVar1;

  iVar1 = check_clock();
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  return iVar1;
}
