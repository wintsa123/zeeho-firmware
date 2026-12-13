// 功能：功能未能确认；可见对 QDomEntityReference::QDomEntityReference 的调用。
// 名称：toEntityReference
// 地址：0x1d8de
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::toEntityReference() const */

void QDomNode::toEntityReference(void)

{
  QDomEntityReference *in_r0;
  int iVar1;
  int *in_r1;

  if ((*in_r1 == 0) || (iVar1 = FUN_00021c56(), iVar1 == 0)) {
    QDomEntityReference::QDomEntityReference(in_r0);
  }
  else {
    QDomEntityReference::QDomEntityReference(in_r0,(QDomEntityReferencePrivate *)*in_r1);
  }
  return;
}
