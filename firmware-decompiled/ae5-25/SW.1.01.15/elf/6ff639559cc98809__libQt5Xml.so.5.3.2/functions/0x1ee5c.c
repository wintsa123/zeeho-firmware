// 功能：QDomDocumentFragment：执行赋值操作。
// 名称：operator=
// 地址：0x1ee5c
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomDocumentFragment::TEMPNAMEPLACEHOLDERVALUE(QDomDocumentFragment const&) */

void __thiscall
QDomDocumentFragment::operator=(QDomDocumentFragment *this,QDomDocumentFragment *param_1)

{
  QDomNode::operator=((QDomNode *)this,(QDomNode *)param_1);
  return;
}
