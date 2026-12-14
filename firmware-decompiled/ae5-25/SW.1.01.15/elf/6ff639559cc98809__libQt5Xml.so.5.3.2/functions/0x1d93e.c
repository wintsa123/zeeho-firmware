// 功能：实现 ownerDocument：处理相关业务逻辑；调用 QDomNode::ownerDocument、QDomDocument::QDomDocument、FUN_0001c59c，根据条件分支处理，返回处理结果。
// 名称：ownerDocument
// 地址：0x1d93e
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::ownerDocument() const */

void QDomNode::ownerDocument(void)

{
  QDomDocument *in_r0;
  QDomDocumentPrivate *pQVar1;
  int *in_r1;

  if (*in_r1 == 0) {
    QDomDocument::QDomDocument(in_r0);
  }
  else {
    pQVar1 = (QDomDocumentPrivate *)FUN_0001c59c(*in_r1);
    QDomDocument::QDomDocument(in_r0,pQVar1);
  }
  return;
}
