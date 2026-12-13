// 功能：析构 QDomDocument 对象。
// 名称：~QDomDocument
// 地址：0x1f11a
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomDocument::~QDomDocument() */

QDomDocument * __thiscall QDomDocument::~QDomDocument(QDomDocument *this)

{
  QDomNode::~QDomNode((QDomNode *)this);
  return this;
}
