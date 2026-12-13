// 功能：QFileSystemWatcher：添加 Path。
// 名称：addPath
// 地址：0x4157274c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemWatcher::addPath(QString const&) */

bool __thiscall QFileSystemWatcher::addPath(QFileSystemWatcher *this,QString *param_1)

{
  bool bVar1;
  int local_28;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  if (*(int *)(*(int *)param_1 + 4) == 0) {
    bVar1 = true;
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = '\0';
    local_24[5] = '\x01';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qfilesystemwatcher.cpp"
    ;
    local_18 = "bool QFileSystemWatcher::addPath(const QString&)";
    local_14 = "default";
    QMessageLogger::warning(local_24,"QFileSystemWatcher::addPath: path is empty");
  }
  else {
    FUN_415728a8(local_24);
    addPaths((QStringList *)&local_28);
    FUN_414dac86(local_24);
    bVar1 = *(int *)(local_28 + 0xc) == *(int *)(local_28 + 8);
    FUN_414dac86(&local_28);
  }
  return bVar1;
}
