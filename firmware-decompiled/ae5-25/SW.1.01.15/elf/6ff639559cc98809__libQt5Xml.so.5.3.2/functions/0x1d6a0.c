// 功能：实现 toDocumentType：处理相关业务逻辑；调用 QDomNode::toDocumentType、FUN_00021c34、QDomDocumentType::QDomDocumentType，根据条件分支处理，返回处理结果。
// 名称：toDocumentType
// 地址：0x1d6a0
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::toDocumentType() const */

void QDomNode::toDocumentType(void)

{
  QDomDocumentType *in_r0;
  int iVar1;
  int *in_r1;

  if ((*in_r1 == 0) || (iVar1 = FUN_00021c34(), iVar1 == 0)) {
    QDomDocumentType::QDomDocumentType(in_r0);
  }
  else {
    QDomDocumentType::QDomDocumentType(in_r0,(QDomDocumentTypePrivate *)*in_r1);
  }
  return;
}
