// 功能：功能未能确认；可见对 getpid 的调用。
// 名称：FUN_00016b9c
// 地址：0x16b9c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_00016b9c(int *param_1)

{
  FILE *param0;
  __pid_t param2;
  int iVar1;
  int *piVar2;

  param0 = stderr;
  if (param_1 == (int *)0x0) {
    return;
  }
  if (DAT_0004f5b4 << 0x1b < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libblkid","DEV");
    FUN_00016ac8(param_1,"freeing (%s)",param_1[5]);
  }
  iVar1 = *param_1;
  piVar2 = (int *)param_1[1];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  piVar2 = (int *)param_1[2];
  while (piVar2 != param_1 + 2) {
    FUN_0001d110();
    piVar2 = (int *)param_1[2];
  }
  free((void *)param_1[6]);
  free((void *)param_1[5]);
  free(param_1);
  return;
}
