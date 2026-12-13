// 功能：功能未能确认；可见对 QString::fromLatin1_helper、QtPrivate::QStringList_contains 的调用。
// 名称：formats
// 地址：0x41ae7aec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QInternalMimeData::formats() const */

void QInternalMimeData::formats(void)

{
  int in_r0;
  int iVar1;
  int iVar2;
  int *in_r1;
  int in_r2;
  char *in_r3;
  int local_28;
  undefined4 local_24;
  int local_20;
  char *pcStack_1c;

  local_28 = in_r0;
  local_20 = in_r2;
  pcStack_1c = in_r3;
  (**(code **)(*in_r1 + 0x40))();
  FUN_41ae827e(&local_20,"application/x-qt-image");
  local_24 = QString::fromLatin1_helper(pcStack_1c,local_20);
  iVar1 = QtPrivate::QStringList_contains();
  FUN_41ad6ade(&local_24);
  if (iVar1 == 0) {
    FUN_41ae7982(&local_28);
    iVar1 = 0;
    while( true ) {
      if (*(int *)(local_28 + 0xc) - *(int *)(local_28 + 8) <= iVar1) break;
      iVar2 = QtPrivate::QStringList_contains();
      if (iVar2 != 0) {
        FUN_41ae827e(&local_20,"application/x-qt-image");
        local_24 = QString::fromLatin1_helper(pcStack_1c,local_20);
        FUN_41ad6cfe();
        FUN_41ad6ade(&local_24);
        break;
      }
      iVar1 = iVar1 + 1;
    }
    FUN_41ada9e8(&local_28);
  }
  return;
}
