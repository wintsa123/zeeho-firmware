// 功能：功能未能确认；可见对 check_clock 的调用。
// 名称：posix_cpu_clock_getres
// 地址：0xc044758c
// 组件：Linux
// 反编译器：Ghidra 12.2

void posix_cpu_clock_getres(uint param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = check_clock();
  if (iVar1 == 0) {
    *param_2 = 0;
    if ((param_1 & 3) == 2) {
      uVar2 = 1;
    }
    else {
      uVar2 = 10000000;
    }
    param_2[1] = uVar2;
  }
  return;
}
