// 功能：功能未能确认；可见对 QDomNode::QDomNode 的调用。
// 名称：item
// 地址：0x1db6e
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNamedNodeMap::item(int) const */

int QDomNamedNodeMap::item(int param_1)

{
  QDomNodePrivate *pQVar1;
  int *in_r1;

  if (*in_r1 == 0) {
    QDomNode::QDomNode((QDomNode *)param_1);
  }
  else {
    pQVar1 = (QDomNodePrivate *)FUN_0001db2e(*in_r1);
    QDomNode::QDomNode((QDomNode *)param_1,pQVar1);
  }
  return param_1;
}
