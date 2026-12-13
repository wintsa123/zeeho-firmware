// 功能：功能未能确认；可见对 QDomNodeList::QDomNodeList 的调用。
// 名称：childNodes
// 地址：0x1d0ec
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::childNodes() const */

void QDomNode::childNodes(void)

{
  QDomNodeList *in_r0;
  QDomNodeListPrivate *pQVar1;
  int *in_r1;

  if (*in_r1 == 0) {
    QDomNodeList::QDomNodeList(in_r0);
  }
  else {
    pQVar1 = operator_new(0x18);
    FUN_0001d0b4(pQVar1,*in_r1);
    QDomNodeList::QDomNodeList(in_r0,pQVar1);
  }
  return;
}
