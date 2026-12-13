// 功能：QFont：比较两个值是否不同。
// 名称：operator!=
// 地址：0x41b09a28
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::TEMPNAMEPLACEHOLDERVALUE(QFont const&) const */

byte __thiscall QFont::operator!=(QFont *this,QFont *param_1)

{
  byte bVar1;

  bVar1 = operator==(this,param_1);
  return bVar1 ^ 1;
}
