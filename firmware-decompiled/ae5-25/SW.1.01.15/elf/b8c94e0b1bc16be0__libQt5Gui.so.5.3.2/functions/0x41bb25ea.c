// 功能：功能未能确认；可见对 firstRow、rowSpan 的调用。
// 名称：lastRow
// 地址：0x41bb25ea
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutItem::lastRow(Qt::Orientation) const */

int __thiscall QGridLayoutItem::lastRow(QGridLayoutItem *this,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = firstRow();
  iVar2 = rowSpan(this,param_2);
  return iVar2 + iVar1 + -1;
}
