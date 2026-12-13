// 功能：功能未能确认；可见对 QMessageLogger::warning、filePath 的调用。
// 名称：rename
// 地址：0x41552344
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDir::rename(QString const&, QString const&) */

undefined4 __thiscall QDir::rename(QDir *this,QString *param_1,QString *param_2)

{
  int iVar1;
  undefined4 uVar2;
  QString aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if ((*(int *)(*(int *)param_1 + 4) == 0) || (*(int *)(*(int *)param_2 + 4) == 0)) {
    local_2c = 1;
    uStack_28 = 0x6f1;
    uVar2 = 0;
    local_24 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qdir.cpp";
    local_20 = "bool QDir::rename(const QString&, const QString&)";
    local_1c = "default";
    QMessageLogger::warning((char *)&local_2c,"QDir::rename: Empty or null file name(s)");
  }
  else {
    filePath(aQStack_30);
    QFile::QFile((QFile *)&local_2c,aQStack_30);
    FUN_414d7bdc(aQStack_30);
    iVar1 = QFile::exists();
    uVar2 = 0;
    if (iVar1 != 0) {
      filePath(aQStack_30);
      uVar2 = QFile::rename((QFile *)&local_2c,aQStack_30);
      FUN_414d7bdc(aQStack_30);
    }
    QFile::~QFile((QFile *)&local_2c);
  }
  return uVar2;
}
