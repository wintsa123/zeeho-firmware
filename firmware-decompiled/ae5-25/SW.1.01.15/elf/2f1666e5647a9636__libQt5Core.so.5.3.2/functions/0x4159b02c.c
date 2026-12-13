// 功能：QCoreApplication：添加 LibraryPath。
// 名称：addLibraryPath
// 地址：0x4159b02c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::addLibraryPath(QString const&) */

void QCoreApplication::addLibraryPath(QString *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_r2;
  undefined1 auStack_1c [4];
  int local_18;
  QCoreApplication aQStack_14 [4];

  if (*(int *)(*(int *)param_1 + 4) != 0) {
    local_18 = in_r2;
    uVar1 = FUN_41599760();
    FUN_414de02c(auStack_1c,uVar1);
    libraryPaths(aQStack_14);
    FUN_414dac86(aQStack_14);
    QDir::QDir((QDir *)aQStack_14,param_1);
    QDir::canonicalPath();
    QDir::~QDir((QDir *)aQStack_14);
    if (*(int *)(local_18 + 4) != 0) {
      iVar2 = FUN_415997fc();
      iVar2 = QtPrivate::QStringList_contains(*(QtPrivate **)(iVar2 + 0x10),&local_18,1);
      if (iVar2 == 0) {
        iVar2 = FUN_415997fc();
        FUN_415629ce(*(undefined4 *)(iVar2 + 0x10),&local_18);
        FUN_4159966c(auStack_1c);
        QFactoryLoader::refreshAll();
      }
    }
    FUN_414d7bdc(&local_18);
    FUN_4159966c(auStack_1c);
  }
  return;
}
