// 功能：功能未能确认；函数体调用了 FUN_41e0569c。
// 名称：getusershell
// 地址：0x41e05828
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getusershell(void)

{
  char *pcVar1;

  if (DAT_41e633f8 == (int *)0x0) {
    DAT_41e633f8 = (int *)FUN_41e0569c();
  }
  pcVar1 = (char *)*DAT_41e633f8;
  if (pcVar1 != (char *)0x0) {
    DAT_41e633f8 = DAT_41e633f8 + 1;
  }
  return pcVar1;
}
