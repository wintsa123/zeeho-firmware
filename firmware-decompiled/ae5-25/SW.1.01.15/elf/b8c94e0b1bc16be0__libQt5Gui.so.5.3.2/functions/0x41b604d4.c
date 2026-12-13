// 功能：QColor：比较两个值是否不同。
// 名称：operator!=
// 地址：0x41b604d4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::TEMPNAMEPLACEHOLDERVALUE(QColor const&) const */

byte __thiscall QColor::operator!=(QColor *this,QColor *param_1)

{
  byte bVar1;

  bVar1 = operator==(this,param_1);
  return bVar1 ^ 1;
}
