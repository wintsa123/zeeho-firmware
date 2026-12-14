// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000303a8、FUN_000351f8、FUN_00030e24、strdup、getpid，使用字符串 "loop/backing_file"，并访问全局量 DAT_0004f8a4，根据条件分支处理。
// 名称：FUN_00030f50
// 地址：0x30f50
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

char * FUN_00030f50(int param_1)

{
  FILE *param0;
  int iVar1;
  __pid_t param2;
  char *local_14;

  iVar1 = FUN_000303a8();
  local_14 = (char *)0x0;
  if ((iVar1 == 0) || (FUN_000351f8(iVar1,&local_14,"loop/backing_file"), local_14 == (char *)0x0))
  {
    if ((-1 < *(int *)(param_1 + 0x98) << 0x19) && (iVar1 = FUN_00030e24(param_1), iVar1 != 0)) {
      *(undefined2 *)(iVar1 + 0x76) = 0x2a;
      local_14 = strdup((char *)(iVar1 + 0x38));
    }
  }
  param0 = stderr;
  if (DAT_0004f8a4 << 0x1d < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"loopdev","CXT");
    FUN_0003034c(param_1,"get_backing_file [%s]",local_14);
    return local_14;
  }
  return local_14;
}
