// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_41dc15e8
// 地址：0x41dc15e8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dc15e8(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  piVar3 = *(int **)(param_1 + 0x30);
  iVar2 = param_2 - *(int *)(param_1 + 0xc);
  while (piVar3 != (int *)0x0) {
    piVar1 = piVar3 + 2;
    piVar3 = (int *)*piVar3;
    if (*piVar1 <= iVar2) {
      iVar2 = *piVar1;
    }
  }
  return;
}
