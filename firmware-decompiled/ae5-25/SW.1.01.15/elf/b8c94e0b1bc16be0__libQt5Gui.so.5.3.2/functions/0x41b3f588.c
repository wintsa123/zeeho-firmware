// 功能：QTextCursor：删除 PreviousChar。
// 名称：deletePreviousChar
// 地址：0x41b3f588
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::deletePreviousChar() */

void QTextCursor::deletePreviousChar(void)

{
  ushort uVar1;
  QTextCursor *in_r0;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_24 [2];

  if (*(int *)in_r0 != 0) {
    FUN_41b3fa9a();
    if (*(int *)(*(int *)in_r0 + 4) != 0) {
      FUN_41b3fa9a();
      iVar2 = *(int *)(*(int *)in_r0 + 0xc);
      FUN_41b3fa9a();
      if (iVar2 == *(int *)(*(int *)in_r0 + 0x10)) {
        FUN_41b3fa9a();
        if (0 < *(int *)(*(int *)in_r0 + 0x10)) {
          FUN_41b3fa9a();
          iVar2 = *(int *)in_r0;
          FUN_41b3fa9a();
          iVar2 = QTextCursorPrivate::canDelete(iVar2);
          if (iVar2 != 0) {
            FUN_41b3fa9a();
            *(int *)(*(int *)in_r0 + 0x10) = *(int *)(*(int *)in_r0 + 0x10) + -1;
            FUN_41b3fa9a();
            iVar4 = *(int *)(*(int *)in_r0 + 4);
            FUN_41b3fa9a();
            iVar3 = iVar4 + 0x98;
            iVar2 = FUN_41b1da8e(iVar3,*(undefined4 *)(*(int *)in_r0 + 0x10),0);
            iVar4 = *(int *)(iVar4 + 0x98) + iVar2 * 0x20;
            iVar2 = FUN_41b274d2(iVar3,iVar2,0);
            FUN_41b3fa9a();
            local_24[0] = *(undefined4 *)(*(int *)(*(int *)in_r0 + 4) + 0x44);
            FUN_41ad6a76();
            FUN_41b3fa9a();
            uVar1 = FUN_41b3ce60(local_24[0],
                                 *(int *)(iVar4 + 0x18) + (*(int *)(*(int *)in_r0 + 0x10) - iVar2));
            FUN_41ad6ade(local_24);
            FUN_41b3fa9a();
            if ((iVar2 < *(int *)(*(int *)in_r0 + 0x10)) && ((uVar1 & 0xfc00) == 0xdc00)) {
              FUN_41b3fa9a();
              local_24[0] = *(undefined4 *)(*(int *)(*(int *)in_r0 + 4) + 0x44);
              FUN_41ad6a76();
              FUN_41b3fa9a();
              uVar1 = FUN_41b3ce60(local_24[0],
                                   *(int *)(iVar4 + 0x18) +
                                   ((*(int *)(*(int *)in_r0 + 0x10) + -1) - iVar2));
              FUN_41ad6ade(local_24);
              if ((uVar1 & 0xfc00) == 0xd800) {
                FUN_41b3fa9a();
                *(int *)(*(int *)in_r0 + 0x10) = *(int *)(*(int *)in_r0 + 0x10) + -1;
              }
            }
            FUN_41b3fa9a();
            iVar2 = *(int *)in_r0;
            FUN_41b3fa9a();
            *(undefined4 *)(*(int *)in_r0 + 0x14) = *(undefined4 *)(iVar2 + 0x10);
            FUN_41b3fa9a();
            QTextCursorPrivate::remove(*(QTextCursorPrivate **)in_r0);
            FUN_41b3fa9a();
            QTextCursorPrivate::setX(*(QTextCursorPrivate **)in_r0);
          }
        }
      }
      else {
        removeSelectedText(in_r0);
      }
    }
  }
  return;
}
