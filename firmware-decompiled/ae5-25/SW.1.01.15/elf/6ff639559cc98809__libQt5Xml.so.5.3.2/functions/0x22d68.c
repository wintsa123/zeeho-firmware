// 功能：析构 QXmlInputSource 对象。
// 名称：~QXmlInputSource
// 地址：0x22d68
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlInputSource::~QXmlInputSource() */

QXmlInputSource * __thiscall QXmlInputSource::~QXmlInputSource(QXmlInputSource *this)

{
  ~QXmlInputSource(this);
  operator_delete(this);
  return this;
}
