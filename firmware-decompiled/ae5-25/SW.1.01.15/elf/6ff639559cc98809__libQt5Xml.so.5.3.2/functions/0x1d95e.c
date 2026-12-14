// 功能：实现 toDocument：处理相关业务逻辑；调用 QDomNode::toDocument、FUN_00021c22、QDomDocument::QDomDocument，根据条件分支处理，返回处理结果。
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
