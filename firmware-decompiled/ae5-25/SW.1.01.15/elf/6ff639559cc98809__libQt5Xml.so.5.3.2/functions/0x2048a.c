// 功能：QDomNamedNodeMap：设置 NamedItem。
// 名称：setNamedItem
// 地址：0x2048a
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNamedNodeMap::setNamedItem(QDomNode const&) */

QDomNode * QDomNamedNodeMap::setNamedItem(QDomNode *param_1)

{
  QDomNodePrivate *pQVar1;
  int *in_r1;
  undefined4 *in_r2;

  if (*in_r1 == 0) {
    QDomNode::QDomNode(param_1);
  }
  else {
    pQVar1 = (QDomNodePrivate *)FUN_00020426(*in_r1,*in_r2);
    QDomNode::QDomNode(param_1,pQVar1);
  }
  return param_1;
}
