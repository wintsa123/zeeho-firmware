// 功能：功能未能确认；可见对 QMessageLogger::warning、filePath 的调用。
// 名称：remove
// 地址：0x41550744
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDir::remove(QString const&) */

undefined4 __thiscall QDir::remove(QDir *this,QString *param_1)

{
  undefined4 uVar1;
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if (*(int *)(*(int *)param_1 + 4) == 0) {
    local_24 = 1;
    uStack_20 = 0x6d8;
    local_1c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qdir.cpp";
    local_18 = "bool QDir::remove(const QString&)";
    local_14 = "default";
    QMessageLogger::warning((char *)&local_24,"QDir::remove: Empty or null file name");
    uVar1 = 0;
  }
  else {
    filePath((QString *)&local_24);
    uVar1 = QFile::remove((QString *)&local_24);
    FUN_414d7bdc((QString *)&local_24);
  }
  return uVar1;
}
