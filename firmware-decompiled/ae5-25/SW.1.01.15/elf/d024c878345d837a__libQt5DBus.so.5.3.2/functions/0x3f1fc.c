// 功能：功能未能确认；可见对 QDBusUtil::isValidSignature、QMessageLogger::warning 的调用。
// 名称：doCheck
// 地址：0x3f1fc
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusSignature::doCheck() */

void __thiscall QDBusSignature::doCheck(QDBusSignature *this)

{
  int iVar1;
  undefined4 local_34;
  int local_30;
  undefined4 *local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar1 = QDBusUtil::isValidSignature((QString *)this);
  if (iVar1 == 0) {
    local_2c = (undefined4 *)0x1;
    uStack_28 = 0x3c;
    local_34 = *(undefined4 *)this;
    local_24 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusextratypes.cpp";
    local_20 = "void QDBusSignature::doCheck()";
    local_1c = "default";
    FUN_00022ea8();
    FUN_0002a94e(&local_30,&local_34);
    QMessageLogger::warning
              ((char *)&local_2c,"QDBusSignature: invalid signature \"%s\"",
               *(int *)(local_30 + 0xc) + local_30);
    FUN_00022f3c(&local_30);
    FUN_00022f08(&local_34);
    local_2c = *(undefined4 **)this;
    if (local_2c != &QArrayData::shared_null) {
      *(undefined4 **)this = &QArrayData::shared_null;
      FUN_00022f08(&local_2c);
    }
  }
  return;
}
