// 功能：功能未能确认；可见对 qgetenv、QLibraryInfo::location 的调用。
// 名称：fontDir
// 地址：0x41b54d7c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformFontDatabase::fontDir() const */

void QPlatformFontDatabase::fontDir(void)

{
  int *in_r0;
  int *piVar1;
  int *local_18;
  char *local_14;

  local_18 = in_r0;
  qgetenv((char *)&local_18);
  FUN_41b55534();
  FUN_41adc2cc(&local_18);
  if (*(int *)(*in_r0 + 4) == 0) {
    QLibraryInfo::location(&local_18,3);
    piVar1 = (int *)*in_r0;
    *in_r0 = (int)local_18;
    local_18 = piVar1;
    FUN_41ad6ade(&local_18);
    local_18 = (int *)0x6;
    local_14 = "/fonts";
    QString::append();
  }
  return;
}
