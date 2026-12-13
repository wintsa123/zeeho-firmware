// 功能：QCoreApplication：移除 LibraryPath。
// 名称：removeLibraryPath
// 地址：0x4159b0c4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::removeLibraryPath(QString const&) */

void QCoreApplication::removeLibraryPath(QString *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  QCoreApplication aQStack_14 [4];

  if (*(int *)(*(int *)param_1 + 4) != 0) {
    uVar1 = FUN_41599760();
    FUN_414de02c(auStack_1c,uVar1);
    libraryPaths(aQStack_14);
    FUN_414dac86(aQStack_14);
    QDir::QDir((QDir *)aQStack_14,param_1);
    QDir::canonicalPath();
    QDir::~QDir((QDir *)aQStack_14);
    iVar2 = FUN_415997fc();
    FUN_415728d4(*(undefined4 *)(iVar2 + 0x10),auStack_18);
    QFactoryLoader::refreshAll();
    FUN_414d7bdc(auStack_18);
    FUN_4159966c(auStack_1c);
  }
  return;
}
