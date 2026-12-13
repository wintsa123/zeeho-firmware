// 功能：功能未能确认；检查条件 param_2 == 2。
// 名称：rowSpan
// 地址：0x41bb25dc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutItem::rowSpan(Qt::Orientation) const */

undefined4 __thiscall QGridLayoutItem::rowSpan(QGridLayoutItem *this,int param_2)

{
  int iVar1;

  if (param_2 == 2) {
    iVar1 = 0xc;
  }
  else {
    iVar1 = 8;
  }
  return *(undefined4 *)(this + iVar1 + 4);
}
