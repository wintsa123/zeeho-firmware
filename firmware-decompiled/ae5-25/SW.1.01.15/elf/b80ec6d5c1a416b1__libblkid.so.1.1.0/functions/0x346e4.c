// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、fprintf、FUN_00034140、FUN_00034650、free，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f8a8，根据条件分支处理。
// 名称：FUN_000346e4
// 地址：0x346e4
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_000346e4(void *param_1)

{
  FILE *param0;
  __pid_t param2;
  int iVar1;

  if (param_1 == (void *)0x0) {
    return;
  }
  iVar1 = *(int *)((int)param_1 + 8) + -1;
  *(int *)((int)param_1 + 8) = iVar1;
  param0 = stderr;
  if (0 < iVar1) {
    return;
  }
  if (DAT_0004f8a8 << 0x1d < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"ulpath","CXT");
    FUN_00034140(param_1,"dealloc");
  }
  if (*(int *)((int)param_1 + 0x1010) != 0) {
    (**(code **)((int)param_1 + 0x1014))(param_1);
  }
  FUN_00034650(param_1);
  free(*(void **)((int)param_1 + 4));
  free(*(void **)((int)param_1 + 0xc));
  free(param_1);
  return;
}
