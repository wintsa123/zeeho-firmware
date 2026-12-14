// 功能：实现 previousSibling：处理相关业务逻辑；调用 QDomNode::previousSibling、QDomNode，根据条件分支处理，返回处理结果。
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
