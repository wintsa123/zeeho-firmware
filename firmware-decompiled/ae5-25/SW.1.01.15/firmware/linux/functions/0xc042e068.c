// 功能：查找 pid_ns。
// 名称：find_pid_ns
// 地址：0xc042e068
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * find_pid_ns(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;

  piVar1 = *(int **)(_DAT_c08384c8 + ((uint)((param_2 + param_1) * 0x61c88647) >> 0x1c) * 4);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return (int *)0x0;
    }
    piVar2 = piVar1 + -2;
    if (piVar2 == (int *)0x0) break;
    if ((param_1 == *piVar2) && (param_2 == piVar1[-1])) {
      return piVar2 + *(int *)(param_2 + 0x24) * -4 + -7;
    }
    piVar1 = (int *)*piVar1;
  }
  return (int *)0x0;
}
