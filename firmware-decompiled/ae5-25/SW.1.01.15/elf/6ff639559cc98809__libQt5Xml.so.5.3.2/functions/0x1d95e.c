// 功能：功能未能确认；可见对 QDomDocument::QDomDocument 的调用。
// 名称：toDocument
// 地址：0x1d95e
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::toDocument() const */

void QDomNode::toDocument(void)

{
  QDomDocument *in_r0;
  int iVar1;
  int *in_r1;

  if ((*in_r1 == 0) || (iVar1 = FUN_00021c22(), iVar1 == 0)) {
    QDomDocument::QDomDocument(in_r0);
  }
  else {
    QDomDocument::QDomDocument(in_r0,(QDomDocumentPrivate *)*in_r1);
  }
  return;
}
