// 功能：QDomDocument：执行赋值操作。
// 名称：operator=
// 地址：0x1ee88
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomDocument::TEMPNAMEPLACEHOLDERVALUE(QDomDocument const&) */

void __thiscall QDomDocument::operator=(QDomDocument *this,QDomDocument *param_1)

{
  QDomNode::operator=((QDomNode *)this,(QDomNode *)param_1);
  return;
}
