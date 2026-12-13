// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_00045058
// 地址：0x45058
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00045058(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;

  if ((param_2 != (int *)0x0) && (iVar2 = *param_2, iVar2 != 0)) {
    piVar1 = (int *)(iVar2 + -4);
    do {
      piVar1 = piVar1 + 1;
      if (*piVar1 != 0) {
        FUN_0002d0dc(piVar1);
      }
    } while (piVar1 != (int *)(iVar2 + 0x1c));
    FUN_0002d0b8(param_2);
  }
  if ((param_1 == (int *)0x0) || (iVar2 = *param_1, iVar2 == 0)) {
    return;
  }
  if (*(int *)(iVar2 + 0x58) != 0) {
    FUN_0003641c(iVar2 + 0x58);
  }
  if (*(int *)(iVar2 + 0x54) != 0) {
    FUN_0003c5c4(iVar2 + 0x54);
  }
  piVar1 = (int *)(iVar2 + 0x30);
  do {
    piVar1 = piVar1 + 1;
    if (*piVar1 != 0) {
      FUN_0002d068(piVar1);
    }
  } while (piVar1 != (int *)(iVar2 + 0x50));
  if (param_1 == (int *)0x0) {
    return;
  }
  free((void *)*param_1);
  *param_1 = 0;
  return;
}
