// 功能：功能未能确认；可见循环处理逻辑。
// 名称：strlen32
// 地址：0x1d94c
// 组件：libutils.so
// 反编译器：Ghidra 12.2

int strlen32(int *param_1)

{
  int *piVar1;
  int *piVar2;

  piVar1 = param_1;
  do {
    piVar2 = piVar1;
    piVar1 = piVar2 + 1;
  } while (*piVar2 != 0);
  return (int)piVar2 - (int)param_1 >> 2;
}
