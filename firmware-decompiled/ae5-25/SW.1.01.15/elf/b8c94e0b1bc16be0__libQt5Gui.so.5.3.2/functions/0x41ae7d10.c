// 功能：实现 formatsHelper：处理相关业务逻辑；调用 QInternalMimeData::formatsHelper、FUN_41ae827e、QString::fromLatin1_helper、QtPrivate::QStringList_contains、FUN_41ad6ade，使用字符串 "application/x-qt-image"，根据条件分支处理，包含循环遍历。
// 名称：formatsHelper
// 地址：0x41ae7d10
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QInternalMimeData::formatsHelper(QMimeData const*) */

QInternalMimeData * __thiscall
QInternalMimeData::formatsHelper(QInternalMimeData *this,QMimeData *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_24;
  int local_20;
  char *pcStack_1c;

  (**(code **)(*(int *)param_1 + 0x34))();
  FUN_41ae827e(&local_20,"application/x-qt-image");
  local_24 = QString::fromLatin1_helper(pcStack_1c,local_20);
  iVar1 = QtPrivate::QStringList_contains(this,&local_24,1);
  FUN_41ad6ade(&local_24);
  if (iVar1 != 0) {
    iVar1 = 0;
    FUN_41ae7b88(&local_20);
    while( true ) {
      if (*(int *)(local_20 + 0xc) - *(int *)(local_20 + 8) <= iVar1) break;
      iVar2 = QtPrivate::QStringList_contains
                        (this,local_20 + 0x10 + (*(int *)(local_20 + 8) + iVar1) * 4,1);
      if (iVar2 == 0) {
        FUN_41ad6cfe(this,local_20 + 0x10 + (*(int *)(local_20 + 8) + iVar1) * 4);
      }
      iVar1 = iVar1 + 1;
    }
    FUN_41ada9e8(&local_20);
  }
  return this;
}
