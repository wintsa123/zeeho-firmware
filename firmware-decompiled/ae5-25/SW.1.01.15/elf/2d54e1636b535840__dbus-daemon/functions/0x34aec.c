// 功能：功能未能确认；可见对 getpid、abort 的调用。
// 名称：FUN_00034aec
// 地址：0x34aec
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00034aec(void)

{
  FILE *param0;
  char *pcVar1;
  ulong param2;

  FUN_000331e0();
  pcVar1 = (char *)FUN_00034ad4("DBUS_BLOCK_ON_ABORT");
  param0 = stderr;
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    param2 = getpid();
    fprintf(param0,"  Process %lu sleeping for gdb attach\n",param2);
    FUN_00031ef4(180000);
  }
                    /* WARNING: Subroutine does not return */
  abort();
}
