// 功能：实现 mergeBlockCharFormat：转换、编码或序列化数据；调用 QTextCursor::mergeBlockCharFormat、FUN_41b3fa9a、FUN_41b2ff10、QTextFormat::QTextFormat、QTextFormat::clearProperty，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mergeBlockCharFormat
// 地址：0x41b3e2ac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::mergeBlockCharFormat(QTextCharFormat const&) */

void QTextCursor::mergeBlockCharFormat(QTextCharFormat *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  QTextCursorPrivate *this;
  QTextFormat *in_r1;
  int iVar6;
  int iVar7;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  QTextFormat aQStack_38 [8];
  QTextTableCell aQStack_30 [20];

  if ((*(int *)param_1 == 0) || (FUN_41b3fa9a(), *(int *)(*(int *)param_1 + 4) == 0)) {
    return;
  }
  FUN_41b3fa9a(param_1);
  this = *(QTextCursorPrivate **)param_1;
  FUN_41b2ff10(*(undefined4 *)(this + 4));
  QTextFormat::QTextFormat(aQStack_38,in_r1);
  QTextFormat::clearProperty((int)aQStack_38);
  iVar1 = QTextCursorPrivate::complexSelectionTable(this);
  if (iVar1 == 0) {
    iVar1 = *(int *)(this + 0xc);
    iVar7 = *(int *)(this + 0x14);
    iVar6 = iVar7;
    if (iVar7 < iVar1) {
      iVar6 = iVar1;
      iVar1 = iVar7;
    }
    FUN_41b3da62(*(undefined4 *)(this + 4),iVar1,iVar6,aQStack_38,0);
  }
  else {
    QTextCursorPrivate::selectedTableCells(this,&iStack_48,&iStack_40,&iStack_44,&iStack_3c);
    for (iVar6 = iStack_48; iVar6 < iStack_48 + iStack_40; iVar6 = iVar6 + 1) {
      for (iVar7 = iStack_44; iVar7 < iStack_44 + iStack_3c; iVar7 = iVar7 + 1) {
        QTextTable::cellAt((int)aQStack_30,iVar1);
        iVar2 = QTextTableCell::rowSpan();
        iVar3 = QTextTableCell::columnSpan();
        if (((iVar2 == 1) || (iVar2 = QTextTableCell::row(), iVar6 == iVar2)) &&
           ((iVar3 == 1 || (iVar2 = QTextTableCell::column(), iVar7 == iVar2)))) {
          uVar4 = QTextTableCell::firstPosition(aQStack_30);
          uVar5 = QTextTableCell::lastPosition();
          FUN_41b3da62(*(undefined4 *)(this + 4),uVar4,uVar5,aQStack_38,0);
        }
      }
    }
  }
  FUN_41b2eba8(*(undefined4 *)(this + 4));
  QTextFormat::~QTextFormat(aQStack_38);
  return;
}
