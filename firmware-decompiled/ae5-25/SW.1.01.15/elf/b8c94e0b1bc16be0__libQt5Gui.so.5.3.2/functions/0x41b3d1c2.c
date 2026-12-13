// 功能：功能未能确认；可见对 QTextTable::cellAt、QTextTableCell::row 的调用。
// 名称：selectedTableCells
// 地址：0x41b3d1c2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursorPrivate::selectedTableCells(int*, int*, int*, int*) const */

void __thiscall
QTextCursorPrivate::selectedTableCells
          (QTextCursorPrivate *this,int *param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  *param_1 = -1;
  *param_3 = -1;
  *param_2 = -1;
  *param_4 = -1;
  if (*(int *)(this + 0xc) != *(int *)(this + 0x10)) {
    FUN_41b2e422(*(undefined4 *)(this + 4));
    iVar1 = FUN_41b3c594();
    if (iVar1 != 0) {
      QTextTable::cellAt((int)&local_38);
      QTextTable::cellAt((int)&local_30);
      if ((local_38 != local_30) || (local_34 != local_2c)) {
        iVar1 = QTextTableCell::row();
        iVar2 = QTextTableCell::row();
        if (iVar2 < iVar1) {
          *param_1 = iVar2;
        }
        else {
          *param_1 = iVar1;
        }
        iVar1 = QTextTableCell::column();
        iVar2 = QTextTableCell::column();
        if (iVar2 < iVar1) {
          *param_3 = iVar2;
        }
        else {
          *param_3 = iVar1;
        }
        iVar1 = QTextTableCell::row();
        iVar2 = QTextTableCell::rowSpan();
        iVar3 = QTextTableCell::row();
        iVar4 = QTextTableCell::rowSpan();
        if (iVar3 + iVar4 < iVar1 + iVar2) {
          iVar1 = (iVar1 + iVar2) - *param_1;
        }
        else {
          iVar1 = (iVar3 + iVar4) - *param_1;
        }
        *param_2 = iVar1;
        iVar1 = QTextTableCell::column();
        iVar2 = QTextTableCell::columnSpan();
        iVar3 = QTextTableCell::column();
        iVar4 = QTextTableCell::columnSpan();
        if (iVar3 + iVar4 < iVar1 + iVar2) {
          iVar1 = (iVar1 + iVar2) - *param_3;
        }
        else {
          iVar1 = (iVar3 + iVar4) - *param_3;
        }
        *param_4 = iVar1;
      }
    }
  }
  return;
}
