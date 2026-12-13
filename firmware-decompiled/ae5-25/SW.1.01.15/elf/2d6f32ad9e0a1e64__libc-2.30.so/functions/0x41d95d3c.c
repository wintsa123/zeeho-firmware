// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_41d95d3c
// 地址：0x41d95d3c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41d95d3c(int *param_1)

{
  int iVar1;

  if (param_1 == (int *)0x0) {
    return;
  }
  iVar1 = *param_1;
  if (iVar1 == 2) {
LAB_41d95d60:
    FUN_41d95d3c(param_1[3]);
  }
  else {
    if (iVar1 == 3) {
      FUN_41d95d3c(param_1[4]);
      goto LAB_41d95d60;
    }
    if (iVar1 != 1) goto free;
  }
  FUN_41d95d3c(param_1[2]);
free:
  free(param_1);
  return;
}
