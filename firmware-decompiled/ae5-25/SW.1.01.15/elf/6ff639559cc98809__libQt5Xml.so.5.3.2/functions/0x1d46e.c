// 功能：构造 QDomElement 对象。
// 名称：QDomElement
// 地址：0x1d46e
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomElement::QDomElement(QDomElement const&) */

QDomElement * __thiscall QDomElement::QDomElement(QDomElement *this,QDomElement *param_1)

{
  QDomNode::QDomNode((QDomNode *)this,(QDomNode *)param_1);
  return this;
}
