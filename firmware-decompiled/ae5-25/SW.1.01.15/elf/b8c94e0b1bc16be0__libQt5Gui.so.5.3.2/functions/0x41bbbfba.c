// 功能：QStandardItem：设置 ColumnCount。
// 名称：setColumnCount
// 地址：0x41bbbfba
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItem::setColumnCount(int) */

void __thiscall QStandardItem::setColumnCount(QStandardItem *this,int param_1)

{
  uint uVar1;

  uVar1 = columnCount(this);
  if (uVar1 == param_1) {
    return;
  }
  if ((int)uVar1 < param_1) {
    insertColumns(this,uVar1 & ~((int)uVar1 >> 0x1f),param_1 - uVar1);
    return;
  }
  removeColumns(this,param_1 & ~(param_1 >> 0x1f),uVar1 - param_1);
  return;
}
