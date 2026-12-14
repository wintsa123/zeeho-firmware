// 功能：实现 lastRow：处理相关业务逻辑；调用 QGridLayoutItem::lastRow、firstRow、rowSpan，返回处理结果。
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
