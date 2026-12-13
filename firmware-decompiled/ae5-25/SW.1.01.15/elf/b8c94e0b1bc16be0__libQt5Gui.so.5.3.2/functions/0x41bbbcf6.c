// 功能：QStandardItem：设置 RowCount。
// 名称：setRowCount
// 地址：0x41bbbcf6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItem::setRowCount(int) */

void __thiscall QStandardItem::setRowCount(QStandardItem *this,int param_1)

{
  uint uVar1;

  uVar1 = rowCount(this);
  if (uVar1 == param_1) {
    return;
  }
  if ((int)uVar1 < param_1) {
    insertRows(this,uVar1 & ~((int)uVar1 >> 0x1f),param_1 - uVar1);
    return;
  }
  removeRows(this,param_1 & ~(param_1 >> 0x1f),uVar1 - param_1);
  return;
}
