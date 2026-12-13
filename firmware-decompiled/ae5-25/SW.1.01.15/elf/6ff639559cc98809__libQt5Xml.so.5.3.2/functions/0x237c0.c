// 功能：析构 QXmlAttributes 对象。
// 名称：~QXmlAttributes
// 地址：0x237c0
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlAttributes::~QXmlAttributes() */

QXmlAttributes * __thiscall QXmlAttributes::~QXmlAttributes(QXmlAttributes *this)

{
  ~QXmlAttributes(this);
  operator_delete(this);
  return this;
}
