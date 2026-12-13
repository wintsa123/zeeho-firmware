// 功能：QStaticText：比较两个值是否不同。
// 名称：operator!=
// 地址：0x41b4e6b6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStaticText::TEMPNAMEPLACEHOLDERVALUE(QStaticText const&) const */

byte __thiscall QStaticText::operator!=(QStaticText *this,QStaticText *param_1)

{
  byte bVar1;

  bVar1 = operator==(this,param_1);
  return bVar1 ^ 1;
}
