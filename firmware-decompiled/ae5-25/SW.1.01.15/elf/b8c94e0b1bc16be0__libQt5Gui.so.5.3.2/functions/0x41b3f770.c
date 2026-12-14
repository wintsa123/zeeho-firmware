// 功能：实现 selectedText：处理相关业务逻辑；调用 QTextCursor::selectedText、FUN_41ad6a76、QTextCursorPrivate::complexSelectionTable、selectionStart、selectionEnd，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：selectedText
// 地址：0x41b3f770
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::selectedText() const */

void QTextCursor::selectedText(void)

{
  undefined4 *puVar1;
  undefined4 *in_r0;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  QTextCursor *in_r1;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 local_48;
  undefined4 *local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  QTextTableCell aQStack_30 [12];

  iVar7 = *(int *)in_r1;
  if (((iVar7 == 0) || (*(int *)(iVar7 + 4) == 0)) ||
     (*(int *)(iVar7 + 0xc) == *(int *)(iVar7 + 0x10))) {
    *in_r0 = &QArrayData::shared_null;
  }
  else {
    local_48 = *(undefined4 *)(*(int *)(iVar7 + 4) + 0x44);
    FUN_41ad6a76();
    local_44 = &QArrayData::shared_null;
    iVar7 = QTextCursorPrivate::complexSelectionTable(*(QTextCursorPrivate **)in_r1);
    if (iVar7 == 0) {
      uVar6 = *(undefined4 *)(*(int *)in_r1 + 4);
      uVar4 = selectionStart(in_r1);
      uVar5 = selectionEnd(in_r1);
      FUN_41b3f6f8(&local_44,uVar6,&local_48,uVar4,uVar5);
    }
    else {
      selectedTableCells(in_r1,&local_40,&local_38,&local_3c,&local_34);
      for (iVar8 = local_40; iVar8 < local_40 + local_38; iVar8 = iVar8 + 1) {
        for (iVar9 = local_3c; iVar9 < local_3c + local_34; iVar9 = iVar9 + 1) {
          QTextTable::cellAt((int)aQStack_30,iVar7);
          iVar2 = QTextTableCell::rowSpan();
          iVar3 = QTextTableCell::columnSpan();
          if (((iVar2 == 1) || (iVar2 = QTextTableCell::row(), iVar8 == iVar2)) &&
             ((iVar3 == 1 || (iVar2 = QTextTableCell::column(), iVar9 == iVar2)))) {
            uVar6 = *(undefined4 *)(*(int *)in_r1 + 4);
            uVar4 = QTextTableCell::firstPosition(aQStack_30);
            uVar5 = QTextTableCell::lastPosition();
            FUN_41b3f6f8(&local_44,uVar6,&local_48,uVar4,uVar5);
          }
        }
      }
    }
    puVar1 = local_44;
    local_44 = &QArrayData::shared_null;
    *in_r0 = puVar1;
    FUN_41ad6ade(&local_44);
    FUN_41ad6ade(&local_48);
  }
  return;
}
