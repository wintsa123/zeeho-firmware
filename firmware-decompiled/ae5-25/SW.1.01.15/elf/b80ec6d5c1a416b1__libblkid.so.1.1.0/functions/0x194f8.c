// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 free、getpid、fprintf、FUN_00019368，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f5b4，根据条件分支处理。
// 名称：FUN_000194f8
// 地址：0x194f8
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_000194f8(undefined4 *param_1)

{
  FILE *param0;
  void *__ptr;
  __pid_t param2;
  int iVar1;
  int *piVar2;

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  iVar1 = param_1[4];
  piVar2 = (int *)param_1[5];
  __ptr = (void *)param_1[1];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  free(__ptr);
  param0 = stderr;
  if (DAT_0004f5b4 << 0x17 < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libblkid","LOWPROBE");
    FUN_00019368(" free value %s",*param_1);
  }
  free(param_1);
  return;
}
