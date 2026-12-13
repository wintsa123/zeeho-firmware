// 功能：功能未能确认；可见对 getenv 的调用。
// 名称：FUN_00033370
// 地址：0x33370
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

char * FUN_00033370(void)

{
  int iVar1;
  char *pcVar2;

  iVar1 = FUN_0002d130(0xc);
  pcVar2 = (char *)0x0;
  if (iVar1 != 0) {
    if ((((DAT_00059854 == (char *)0x0) &&
         (DAT_00059854 = getenv("TMPDIR"), DAT_00059854 == (char *)0x0)) &&
        (DAT_00059854 = getenv("TMP"), DAT_00059854 == (char *)0x0)) &&
       (DAT_00059854 = getenv("TEMP"), DAT_00059854 == (char *)0x0)) {
      DAT_00059854 = "/tmp";
    }
    FUN_0002d028(0xc);
    pcVar2 = DAT_00059854;
  }
  return pcVar2;
}
