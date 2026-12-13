// 功能：功能未能确认；可见对 __errno_location、getpid 的调用。
// 名称：FUN_00030d44
// 地址：0x30d44
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_00030d44(int param_1)

{
  FILE *param0;
  int *piVar1;
  __pid_t param2;
  int iVar2;

  piVar1 = __errno_location();
  param0 = stderr;
  if (param_1 != 0) {
    iVar2 = *piVar1;
    if (DAT_0004f8a4 << 0x1d < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"loopdev","CXT");
      FUN_0003034c(param_1,"de-initialize");
    }
    free(*(void **)(param_1 + 0x80));
    *(undefined4 *)(param_1 + 0x80) = 0;
    FUN_00030670(param_1);
    FUN_00030ca0(param_1);
    *piVar1 = iVar2;
  }
  return;
}
