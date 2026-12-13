// 功能：功能未能确认。
// 名称：inflateSyncPoint
// 地址：0x15a48
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

uint inflateSyncPoint(int param_1)

{
  int *piVar1;

  if ((param_1 == 0) || (piVar1 = *(int **)(param_1 + 0x1c), piVar1 == (int *)0x0)) {
    return 0xfffffffe;
  }
  if (*piVar1 == 0xd) {
    return (uint)(piVar1[0xf] == 0);
  }
  return 0;
}
