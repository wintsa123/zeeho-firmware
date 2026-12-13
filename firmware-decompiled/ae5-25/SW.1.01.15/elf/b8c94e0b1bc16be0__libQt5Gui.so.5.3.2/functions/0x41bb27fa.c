// 功能：功能未能确认；可见对 firstRow、lastRow 的调用。
// 名称：insertOrRemoveRows
// 地址：0x41bb27fa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutItem::insertOrRemoveRows(int, int, Qt::Orientation) */

void __thiscall
QGridLayoutItem::insertOrRemoveRows(QGridLayoutItem *this,int param_1,int param_2,int param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = firstRow(this,param_4,param_2,param_4,param_4);
  if (param_1 <= iVar1) {
    *(int *)(this + (uint)(param_4 == 2) * 4 + 4) = iVar1 + param_2;
    return;
  }
  iVar1 = lastRow(this,param_4);
  if (iVar1 < param_1) {
    return;
  }
  iVar1 = rowSpan(this,param_4);
  if (param_4 == 2) {
    iVar2 = 0xc;
  }
  else {
    iVar2 = 8;
  }
  *(int *)(this + iVar2 + 4) = param_2 + iVar1;
  return;
}
