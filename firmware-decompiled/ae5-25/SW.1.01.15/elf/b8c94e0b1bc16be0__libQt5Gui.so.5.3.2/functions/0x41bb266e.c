// 功能：QGridLayoutItem：设置 StretchFactor。
// 名称：setStretchFactor
// 地址：0x41bb266e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutItem::setStretchFactor(int, Qt::Orientation) */

void __thiscall
QGridLayoutItem::setStretchFactor(QGridLayoutItem *this,undefined4 param_1,int param_3)

{
  int iVar1;

  if (param_3 == 2) {
    iVar1 = 0x14;
  }
  else {
    iVar1 = 0x10;
  }
  *(undefined4 *)(this + iVar1 + 4) = param_1;
  return;
}
