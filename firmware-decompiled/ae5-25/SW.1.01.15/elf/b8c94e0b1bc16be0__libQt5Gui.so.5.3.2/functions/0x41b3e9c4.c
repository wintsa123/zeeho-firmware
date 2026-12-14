// 功能：实现 adjustCursor：处理相关业务逻辑；调用 QTextCursorPrivate::adjustCursor、FUN_41b2e422、QTextFrame::parentFrame、FUN_41b3fad8、FUN_41b3c5be，操作全局量 LAB_41b3eace、LAB_41b3ea90，根据条件分支处理，包含循环遍历。
// 名称：adjustCursor
// 地址：0x41b3e9c4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursorPrivate::adjustCursor(QTextCursor::MoveOperation) */

void __thiscall QTextCursorPrivate::adjustCursor(QTextCursorPrivate *this,int param_2)

{
  QTextFrame *pQVar1;
  QTextFrame *pQVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 *local_3c;
  QTextFrame *local_38;
  int local_34;
  QTextFrame *local_30;
  int local_2c;

  *(int *)(this + 0x14) = *(int *)(this + 0x10);
  if (*(int *)(this + 0x10) == *(int *)(this + 0xc)) {
    return;
  }
  pQVar1 = (QTextFrame *)FUN_41b2e422(*(undefined4 *)(this + 4));
  pQVar2 = (QTextFrame *)FUN_41b2e422(*(undefined4 *)(this + 4),*(undefined4 *)(this + 0x14));
  if (pQVar1 == pQVar2) goto LAB_41b3eace;
  local_3c = &QListData::shared_null;
  local_38 = (QTextFrame *)&QListData::shared_null;
  for (local_30 = pQVar1; local_30 != (QTextFrame *)0x0;
      local_30 = (QTextFrame *)QTextFrame::parentFrame(local_30)) {
    FUN_41b3fad8(&local_3c,&local_30);
  }
  for (local_30 = pQVar2; local_30 != (QTextFrame *)0x0;
      local_30 = (QTextFrame *)QTextFrame::parentFrame(local_30)) {
    FUN_41b3fad8(&local_38,&local_30);
  }
  iVar8 = 1;
  iVar9 = local_3c[3] - local_3c[2];
  iVar5 = *(int *)(local_38 + 0xc) - *(int *)(local_38 + 8);
  if (iVar9 <= *(int *)(local_38 + 0xc) - *(int *)(local_38 + 8)) {
    iVar5 = iVar9;
  }
  for (; iVar8 < iVar5; iVar8 = iVar8 + 1) {
    piVar3 = (int *)FUN_41b3c5be(&local_3c,iVar8);
    piVar4 = (int *)FUN_41b3c5be(&local_38,iVar8);
    if (*piVar3 != *piVar4) break;
  }
  if (param_2 < 0xb) {
    if (iVar8 < iVar9) {
      FUN_41b3c5be(&local_3c,iVar8);
      iVar5 = QTextFrame::firstPosition();
      iVar5 = iVar5 + -1;
LAB_41b3ea90:
      *(int *)(this + 0xc) = iVar5;
    }
  }
  else if (iVar8 < iVar9) {
    puVar6 = (undefined4 *)FUN_41b3c5be(&local_3c,iVar8);
    iVar5 = QTextFrame::lastPosition((QTextFrame *)*puVar6);
    iVar5 = iVar5 + 1;
    goto LAB_41b3ea90;
  }
  if (*(int *)(this + 0xc) < *(int *)(this + 0x14)) {
    if (iVar8 < *(int *)(local_38 + 0xc) - *(int *)(local_38 + 8)) {
      puVar6 = (undefined4 *)FUN_41b3c5be(&local_38,iVar8);
      iVar5 = QTextFrame::lastPosition((QTextFrame *)*puVar6);
      iVar5 = iVar5 + 1;
LAB_41b3eab6:
      *(int *)(this + 0x14) = iVar5;
    }
  }
  else if (iVar8 < *(int *)(local_38 + 0xc) - *(int *)(local_38 + 8)) {
    FUN_41b3c5be(&local_38,iVar8);
    iVar5 = QTextFrame::firstPosition();
    iVar5 = iVar5 + -1;
    goto LAB_41b3eab6;
  }
  puVar6 = (undefined4 *)FUN_41b3c5be(&local_3c,iVar8 + -1);
  pQVar2 = (QTextFrame *)*puVar6;
  FUN_41b2735a(&local_38);
  FUN_41b2735a(&local_3c);
LAB_41b3eace:
  iVar5 = FUN_41b3c594(pQVar2);
  if (iVar5 != 0) {
    QTextTable::cellAt((int)&local_38);
    QTextTable::cellAt((int)&local_30);
    if ((local_38 != local_30) || (local_34 != local_2c)) {
      iVar5 = QTextTableCell::firstPosition((QTextTableCell *)&local_38);
      *(int *)(this + 0xc) = iVar5;
      if (iVar5 < *(int *)(this + 0x14)) {
        uVar7 = QTextTableCell::lastPosition();
      }
      else {
        uVar7 = QTextTableCell::firstPosition((QTextTableCell *)&local_30);
      }
      *(undefined4 *)(this + 0x14) = uVar7;
    }
    *(undefined4 *)(this + 0x18) = 0xffffffff;
  }
  return;
}
