// 功能：功能未能确认；可见对 QDomNode 的调用。
// 名称：previousSibling
// 地址：0x1d51c
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::previousSibling() const */

void QDomNode::previousSibling(void)

{
  QDomNode *in_r0;
  int *in_r1;

  if (*in_r1 == 0) {
    QDomNode(in_r0);
  }
  else {
    QDomNode(in_r0,*(QDomNodePrivate **)(*in_r1 + 8));
  }
  return;
}
