// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_0003641c
// 地址：0x3641c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0003641c(int *param_1)

{
  int *piVar1;
  int iVar2;

  iVar2 = *param_1;
  if (iVar2 == 0) {
    return;
  }
  piVar1 = (int *)(iVar2 + 0x3c);
  do {
    piVar1 = piVar1 + 1;
    if (*piVar1 != 0) {
      FUN_0002d044(piVar1);
    }
  } while (piVar1 != (int *)(iVar2 + 0x5c));
  if (param_1 == (int *)0x0) {
    return;
  }
  free((void *)*param_1);
  *param_1 = 0;
  return;
}
