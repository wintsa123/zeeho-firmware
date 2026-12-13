// 功能：QCoreApplicationPrivate：追加 ApplicationPathToLibraryPaths。
// 名称：appendApplicationPathToLibraryPaths
// 地址：0x4159ac30
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplicationPrivate::appendApplicationPathToLibraryPaths() */

void QCoreApplicationPrivate::appendApplicationPathToLibraryPaths(void)

{
  undefined4 uVar1;
  int iVar2;
  QtPrivate *pQVar3;
  undefined4 local_24;
  QDir aQStack_20 [4];
  undefined4 local_1c [2];

  iVar2 = FUN_415997fc();
  pQVar3 = *(QtPrivate **)(iVar2 + 0x10);
  if (pQVar3 == (QtPrivate *)0x0) {
    pQVar3 = operator_new(4);
    *(undefined1 **)pQVar3 = QListData::shared_null;
    iVar2 = FUN_415997fc();
    *(QtPrivate **)(iVar2 + 0x10) = pQVar3;
  }
  QCoreApplication::applicationFilePath((QCoreApplication *)&local_24);
  iVar2 = QString::lastIndexOf((QString *)&local_24,0x2f,0xffffffff,1);
  QString::truncate((QString *)&local_24,iVar2);
  QDir::QDir(aQStack_20,(QString *)&local_24);
  QDir::canonicalPath();
  uVar1 = local_1c[0];
  local_1c[0] = local_24;
  local_24 = uVar1;
  FUN_414d7bdc(local_1c);
  QDir::~QDir(aQStack_20);
  iVar2 = QFile::exists((QString *)&local_24);
  if ((iVar2 != 0) &&
     (iVar2 = QtPrivate::QStringList_contains(pQVar3,(QCoreApplication *)&local_24,1), iVar2 == 0))
  {
    FUN_414dc9cc(pQVar3,(QCoreApplication *)&local_24);
  }
  FUN_414d7bdc((QCoreApplication *)&local_24);
  return;
}
