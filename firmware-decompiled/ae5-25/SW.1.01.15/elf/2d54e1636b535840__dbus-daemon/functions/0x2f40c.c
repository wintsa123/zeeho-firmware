// 功能：功能未能确认；可见将 0 写入 DAT_00059834 的操作。
// 名称：FUN_0002f40c
// 地址：0x2f40c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002f40c(void)

{
  char cVar1;
  char *param2;

  param2 = (char *)FUN_00034ad4("DBUS_FATAL_WARNINGS");
  if ((param2 != (char *)0x0) && (cVar1 = *param2, cVar1 != '\0')) {
    if (cVar1 == '0') {
      DAT_00059834 = 0;
      DAT_00059354 = 0;
    }
    else if (cVar1 == '1') {
      DAT_00059834 = 1;
      DAT_00059354 = 1;
    }
    else {
      fprintf(stderr,"DBUS_FATAL_WARNINGS should be set to 0 or 1 if set, not \'%s\'",param2);
    }
  }
  DAT_00059838 = 1;
  return;
}
