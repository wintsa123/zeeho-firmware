// 功能：功能未能确认；可见将 0 写入 DAT_420494a0 的操作。
// 名称：FUN_4202bf7c
// 地址：0x4202bf7c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_4202bf7c(void)

{
  char cVar1;
  char *param2;

  param2 = (char *)FUN_42031644("DBUS_FATAL_WARNINGS");
  if ((param2 != (char *)0x0) && (cVar1 = *param2, cVar1 != '\0')) {
    if (cVar1 == '0') {
      DAT_420494a0 = 0;
      DAT_42049410 = 0;
    }
    else if (cVar1 == '1') {
      DAT_420494a0 = 1;
      DAT_42049410 = 1;
    }
    else {
      fprintf(_DAT_83eac350,"DBUS_FATAL_WARNINGS should be set to 0 or 1 if set, not \'%s\'",param2)
      ;
    }
  }
  DAT_420494a4 = 1;
  return;
}
