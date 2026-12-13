// 功能：QDomNamedNodeMap：移除 NamedItem。
// 名称：removeNamedItem
// 地址：0x202fa
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNamedNodeMap::removeNamedItem(QString const&) */

QString * QDomNamedNodeMap::removeNamedItem(QString *param_1)

{
  QDomNodePrivate *pQVar1;
  int *in_r1;

  if (*in_r1 == 0) {
    QDomNode::QDomNode((QDomNode *)param_1);
  }
  else {
    pQVar1 = (QDomNodePrivate *)FUN_000202aa(*in_r1);
    QDomNode::QDomNode((QDomNode *)param_1,pQVar1);
  }
  return param_1;
}
