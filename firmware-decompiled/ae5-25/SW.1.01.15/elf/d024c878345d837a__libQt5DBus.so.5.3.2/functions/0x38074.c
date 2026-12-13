// 功能：功能未能确认；可见对 QMessageLogger::warning 的调用。
// 名称：FUN_00038074
// 地址：0x38074
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00038074(int param_1)

{
  undefined4 uVar1;
  char local_1c [8];
  char *local_14;

  uVar1 = 0;
  if ((param_1 != 0) && (uVar1 = 1, *(int *)(param_1 + 0xc) != 1)) {
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = -0x6e;
    local_1c[5] = '\0';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusargument.cpp";
    QMessageLogger::warning
              (local_1c,"QDBusArgument: read from a write-only object",1,"default",param_1);
    uVar1 = 0;
  }
  return uVar1;
}
