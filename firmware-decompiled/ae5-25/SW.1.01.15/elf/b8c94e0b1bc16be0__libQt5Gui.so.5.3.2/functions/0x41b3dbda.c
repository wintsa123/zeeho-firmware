// 功能：QTextCursorPrivate：设置 BlockFormat。
// 名称：setBlockFormat
// 地址：0x41b3dbda
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursorPrivate::setBlockFormat(QTextBlockFormat const&,
   QTextDocumentPrivate::FormatChangeMode) */

void __thiscall
QTextCursorPrivate::setBlockFormat(QTextCursorPrivate *this,undefined4 param_1,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  QTextTableCell aQStack_40 [8];
  int local_38;
  undefined4 uStack_34;
  int local_30;
  undefined4 uStack_2c;

  iVar1 = complexSelectionTable(this);
  if (iVar1 == 0) {
    iVar1 = *(int *)(this + 0xc);
    iVar2 = *(int *)(this + 0x14);
    iVar7 = *(int *)(this + 4);
    iVar6 = iVar2;
    if (iVar2 < iVar1) {
      iVar6 = iVar1;
      iVar1 = iVar2;
    }
    uStack_34 = FUN_41b2742e(iVar7 + 0x9c,iVar1,0);
    local_38 = iVar7;
    uStack_2c = FUN_41b2742e(iVar7 + 0x9c,iVar6,0);
    local_30 = iVar7;
    FUN_41b2f8a8(iVar7,&local_38,&local_30,param_1,param_3);
  }
  else {
    FUN_41b2ff10(*(undefined4 *)(this + 4));
    selectedTableCells(this,&local_50,&local_48,&local_4c,&local_44);
    for (iVar6 = local_50; iVar6 < local_50 + local_48; iVar6 = iVar6 + 1) {
      for (iVar7 = local_4c; iVar7 < local_4c + local_44; iVar7 = iVar7 + 1) {
        QTextTable::cellAt((int)aQStack_40,iVar1);
        iVar2 = QTextTableCell::rowSpan();
        iVar3 = QTextTableCell::columnSpan();
        if (((iVar2 == 1) || (iVar2 = QTextTableCell::row(), iVar6 == iVar2)) &&
           ((iVar3 == 1 || (iVar2 = QTextTableCell::column(), iVar7 == iVar2)))) {
          uVar4 = QTextTableCell::firstPosition(aQStack_40);
          uVar5 = QTextTableCell::lastPosition();
          iVar2 = *(int *)(this + 4);
          uStack_34 = FUN_41b2742e(iVar2 + 0x9c,uVar4,0);
          local_38 = iVar2;
          uStack_2c = FUN_41b2742e(iVar2 + 0x9c,uVar5,0);
          local_30 = iVar2;
          FUN_41b2f8a8(iVar2,&local_38,&local_30,param_1,param_3);
        }
      }
    }
    FUN_41b2eba8(*(undefined4 *)(this + 4));
  }
  return;
}
