// 功能：QDomNotation：执行赋值操作。
// 名称：operator=
// 地址：0x1ee78
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNotation::TEMPNAMEPLACEHOLDERVALUE(QDomNotation const&) */

void __thiscall QDomNotation::operator=(QDomNotation *this,QDomNotation *param_1)

{
  QDomNode::operator=((QDomNode *)this,(QDomNode *)param_1);
  return;
}
