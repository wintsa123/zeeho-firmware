// 功能：QTextLayout：设置 TextOption。
// 名称：setTextOption
// 地址：0x41b1eaae
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLayout::setTextOption(QTextOption const&) */

void __thiscall QTextLayout::setTextOption(QTextLayout *this,QTextOption *param_1)

{
  QTextOption::operator=((QTextOption *)(*(int *)this + 0x30),param_1);
  return;
}
