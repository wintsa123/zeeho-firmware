// 功能：功能未能确认；可见对 cellAt、QTextCursor::QTextCursor 的调用。
// 名称：rowStart
// 地址：0x41b43d5a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextTable::rowStart(QTextCursor const&) const */

QTextCursor * QTextTable::rowStart(QTextCursor *param_1)

{
  int iVar1;
  int in_r1;
  int iVar2;
  QTextDocumentPrivate *pQVar3;
  QTextCursor *local_20 [2];
  QTextDocumentPrivate *local_18;
  undefined4 uStack_14;

  iVar2 = *(int *)(in_r1 + 4);
  local_20[0] = param_1;
  cellAt((QTextCursor *)local_20);
  if (local_20[0] == (QTextCursor *)0x0) {
    QTextCursor::QTextCursor(param_1);
  }
  else {
    iVar1 = QTextTableCell::row();
    pQVar3 = *(QTextDocumentPrivate **)(iVar2 + 0x40);
    uStack_14 = *(undefined4 *)(*(int *)(iVar2 + 100) + iVar1 * *(int *)(iVar2 + 0x6c) * 4);
    local_18 = pQVar3 + 0x98;
    iVar2 = FUN_41b44dd2(&local_18);
    QTextCursor::QTextCursor(param_1,pQVar3,iVar2);
  }
  return param_1;
}
