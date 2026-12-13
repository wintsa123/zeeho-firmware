// 功能：QDomNode：判断是否为 Supported。
// 名称：isSupported
// 地址：0x1df08
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::isSupported(QString const&, QString const&) const */

undefined4 __thiscall QDomNode::isSupported(QDomNode *this,QString *param_1,QString *param_2)

{
  undefined4 uVar1;
  QString *pQStack_14;

  pQStack_14 = param_1;
  QDomImplementation::QDomImplementation((QDomImplementation *)&pQStack_14);
  uVar1 = QDomImplementation::hasFeature((QDomImplementation *)&pQStack_14,param_1,param_2);
  QDomImplementation::~QDomImplementation((QDomImplementation *)&pQStack_14);
  return uVar1;
}
