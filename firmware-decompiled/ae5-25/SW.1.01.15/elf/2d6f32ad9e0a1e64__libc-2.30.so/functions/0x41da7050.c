// 功能：功能未能确认；可见对 unlink、fdopen 的调用。
// 名称：tmpfile64
// 地址：0x41da7050
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * tmpfile64(void)

{
  int iVar1;
  FILE *pFVar2;
  char acStack_1010 [4100];

  iVar1 = FUN_41da7c00(0x20000);
  if (iVar1 < 0) {
    iVar1 = FUN_41da71d0(acStack_1010,0x1000,0,&DAT_41e4311c,0);
    if ((iVar1 != 0) || (iVar1 = FUN_41da72dc(acStack_1010,0,0x20000,0), iVar1 < 0)) {
      return (FILE *)0x0;
    }
    unlink(acStack_1010);
  }
  pFVar2 = fdopen(iVar1,"w+b");
  if (pFVar2 == (FILE *)0x0) {
    close(iVar1);
    return (FILE *)0x0;
  }
  return pFVar2;
}
