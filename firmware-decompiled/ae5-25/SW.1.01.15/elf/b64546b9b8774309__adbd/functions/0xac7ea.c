// 功能：功能未能确认；可见对 fopen、fileno 的调用。
// 名称：FUN_000ac7ea
// 地址：0xac7ea
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000ac7ea(void)

{
  int iVar1;
  int *piVar2;

  FUN_000295ac(9,0x1f,"ui_openssl.c",0x1de);
  DAT_000e647c = 1;
  DAT_000e6474 = fopen("/dev/tty","r");
  if (DAT_000e6474 == (FILE *)0x0) {
    DAT_000e6474 = stdin;
  }
  DAT_000e6478 = fopen("/dev/tty","w");
  if (DAT_000e6478 == (FILE *)0x0) {
    DAT_000e6478 = stderr;
  }
  iVar1 = fileno(DAT_000e6474);
  iVar1 = ioctl(iVar1,0x5405,&DAT_000e644c);
  if (iVar1 == -1) {
    piVar2 = __errno_location();
    if (*piVar2 == 0x19) {
      DAT_000e647c = 0;
    }
    else {
      piVar2 = __errno_location();
      if (*piVar2 != 0x16) {
        return 0;
      }
      DAT_000e647c = 0;
    }
  }
  return 1;
}
