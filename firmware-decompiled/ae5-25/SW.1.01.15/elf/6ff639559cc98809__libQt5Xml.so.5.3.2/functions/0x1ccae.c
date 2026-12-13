// 功能：构造 QDomDocument 对象。
// 名称：QDomDocument
// 地址：0x1ccae
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomDocument::QDomDocument() */

QDomDocument * __thiscall QDomDocument::QDomDocument(QDomDocument *this)

{
  QDomNode::QDomNode((QDomNode *)this);
  *(undefined4 *)this = 0;
  return this;
}
