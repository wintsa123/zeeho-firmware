// 功能：QDir：移除 Recursively。
// 名称：removeRecursively
// 地址：0x41551946
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDir::removeRecursively() */

undefined4 __thiscall QDir::removeRecursively(QDir *this)

{
  int iVar1;
  int iVar2;
  QDirIterator *pQVar3;
  undefined4 uVar4;
  undefined1 auStack_3c [4];
  QDirIterator aQStack_38 [4];
  QFileInfo aQStack_34 [4];
  QDirIterator aQStack_30 [4];
  QDirIterator aQStack_2c [8];

  FUN_41552b10();
  iVar1 = FUN_41550268(*(undefined4 *)this);
  if (iVar1 == 0) {
    uVar4 = 1;
  }
  else {
    path();
    QDirIterator::QDirIterator(aQStack_38,auStack_3c,0x6307,0);
    while (iVar2 = QDirIterator::hasNext(aQStack_38), iVar2 != 0) {
      QDirIterator::next();
      FUN_414d7bdc(aQStack_2c);
      QDirIterator::fileInfo();
      iVar2 = QFileInfo::isDir(aQStack_34);
      if ((iVar2 == 0) || (iVar2 = QFileInfo::isSymLink(aQStack_34), iVar2 != 0)) {
        QDirIterator::filePath(aQStack_2c);
        iVar2 = QFile::remove((QString *)aQStack_2c);
        pQVar3 = aQStack_2c;
      }
      else {
        QDirIterator::filePath(aQStack_30);
        QDir((QDir *)aQStack_2c,(QString *)aQStack_30);
        iVar2 = removeRecursively((QDir *)aQStack_2c);
        ~QDir((QDir *)aQStack_2c);
        pQVar3 = aQStack_30;
      }
      FUN_414d7bdc(pQVar3);
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      QFileInfo::~QFileInfo(aQStack_34);
    }
    uVar4 = 0;
    if (iVar1 != 0) {
      absolutePath();
      uVar4 = rmdir(this,(QString *)aQStack_2c);
      FUN_414d7bdc((QString *)aQStack_2c);
    }
    QDirIterator::~QDirIterator(aQStack_38);
    FUN_414d7bdc(auStack_3c);
  }
  return uVar4;
}
