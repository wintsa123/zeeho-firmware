// 功能：实现 rowEnd：处理相关业务逻辑；调用 QTextTable::rowEnd、cellAt、QTextCursor::QTextCursor、QTextTableCell::row、FUN_41b44dd2，根据条件分支处理，返回处理结果。
// 名称：rowEnd
// 地址：0x41b43da4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextTable::rowEnd(QTextCursor const&) const */

QTextCursor * QTextTable::rowEnd(QTextCursor *param_1)

{
  int iVar1;
  int iVar2;
  int in_r1;
  int iVar3;
  QTextDocumentPrivate *pQVar4;
  QTextCursor *local_20 [2];
  QTextDocumentPrivate *local_18;
  int iStack_14;

  iVar3 = *(int *)(in_r1 + 4);
  local_20[0] = param_1;
  cellAt((QTextCursor *)local_20);
  if (local_20[0] == (QTextCursor *)0x0) {
    QTextCursor::QTextCursor(param_1);
  }
  else {
    iVar1 = QTextTableCell::row();
    iVar1 = iVar1 + 1;
    if (iVar1 < *(int *)(iVar3 + 0x68)) {
      iVar2 = *(int *)(iVar3 + 0x6c) * iVar1;
      iStack_14 = *(int *)(iVar3 + 100);
    }
    else {
      iStack_14 = *(int *)(iVar3 + 0x4c);
      iVar2 = iVar1;
    }
    pQVar4 = *(QTextDocumentPrivate **)(iVar3 + 0x40);
    local_18 = pQVar4 + 0x98;
    if (iVar1 < *(int *)(iVar3 + 0x68)) {
      iStack_14 = *(int *)(iStack_14 + iVar2 * 4);
    }
    iVar3 = FUN_41b44dd2(&local_18);
    QTextCursor::QTextCursor(param_1,pQVar4,iVar3 + -1);
  }
  return param_1;
}
