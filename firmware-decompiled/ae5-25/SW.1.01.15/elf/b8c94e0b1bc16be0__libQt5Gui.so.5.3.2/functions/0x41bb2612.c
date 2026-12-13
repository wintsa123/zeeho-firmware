// 功能：功能未能确认；可见对 firstColumn、columnSpan 的调用。
// 名称：lastColumn
// 地址：0x41bb2612
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutItem::lastColumn(Qt::Orientation) const */

int __thiscall QGridLayoutItem::lastColumn(QGridLayoutItem *this,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = firstColumn();
  iVar2 = columnSpan(this,param_2);
  return iVar2 + iVar1 + -1;
}
