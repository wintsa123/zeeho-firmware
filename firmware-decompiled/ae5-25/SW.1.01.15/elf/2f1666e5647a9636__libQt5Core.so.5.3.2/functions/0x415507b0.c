// 功能：实现 exists：处理相关业务逻辑；调用 QDir::exists、QMessageLogger::warning、filePath、QFile::exists、FUN_414d7bdc，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，读写参数对象字段。
// 名称：exists
// 地址：0x415507b0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDir::exists(QString const&) const */

undefined4 __thiscall QDir::exists(QDir *this,QString *param_1)

{
  undefined4 uVar1;
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if (*(int *)(*(int *)param_1 + 4) == 0) {
    local_24 = 1;
    uStack_20 = 0x708;
    local_1c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qdir.cpp";
    local_18 = "bool QDir::exists(const QString&) const";
    local_14 = "default";
    QMessageLogger::warning((char *)&local_24,"QDir::exists: Empty or null file name");
    uVar1 = 0;
  }
  else {
    filePath((QString *)&local_24);
    uVar1 = QFile::exists((QString *)&local_24);
    FUN_414d7bdc((QString *)&local_24);
  }
  return uVar1;
}
