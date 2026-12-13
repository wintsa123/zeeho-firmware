// 功能：构造 QDomDocument 对象。
// 名称：QDomDocument
// 地址：0x1f378
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomDocument::QDomDocument(QString const&) */

QDomDocument * __thiscall QDomDocument::QDomDocument(QDomDocument *this,QString *param_1)

{
  void *pvVar1;

  QDomNode::QDomNode((QDomNode *)this);
  pvVar1 = operator_new(0x44);
  FUN_0001f2f0(pvVar1,param_1);
  *(void **)this = pvVar1;
  return this;
}
