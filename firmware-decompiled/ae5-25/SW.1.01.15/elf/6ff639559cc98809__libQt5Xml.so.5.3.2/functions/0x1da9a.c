// 功能：功能未能确认；可见对 QDomNode::QDomNode 的调用。
// 名称：namedItemNS
// 地址：0x1da9a
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNamedNodeMap::namedItemNS(QString const&, QString const&) const */

QString * QDomNamedNodeMap::namedItemNS(QString *param_1,QString *param_2)

{
  QDomNodePrivate *pQVar1;

  if (*(int *)param_2 == 0) {
    QDomNode::QDomNode((QDomNode *)param_1);
  }
  else {
    pQVar1 = (QDomNodePrivate *)FUN_0001da16(*(int *)param_2);
    QDomNode::QDomNode((QDomNode *)param_1,pQVar1);
  }
  return param_1;
}
