// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、fprintf、FUN_0001cf6c、s、free，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f5b4，根据条件分支处理。
// 名称：FUN_0001d110
// 地址：0x1d110
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_0001d110(int *param_1)

{
  FILE *param0;
  void *__ptr;
  __pid_t param2;
  int iVar1;
  int *piVar2;

  param0 = stderr;
  if (param_1 == (int *)0x0) {
    return;
  }
  if (DAT_0004f5b4 << 0x13 < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libblkid","TAG");
    FUN_0001cf6c(param_1,"freeing tag %s (%s)",param_1[4],param_1[5]);
  }
  iVar1 = *param_1;
  piVar2 = (int *)param_1[1];
  __ptr = (void *)param_1[4];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  iVar1 = param_1[2];
  piVar2 = (int *)param_1[3];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  free(__ptr);
  free((void *)param_1[5]);
  free(param_1);
  return;
}
