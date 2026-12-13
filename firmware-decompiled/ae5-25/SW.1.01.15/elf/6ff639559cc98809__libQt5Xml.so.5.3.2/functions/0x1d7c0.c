// 功能：功能未能确认；可见对 QDomAttr::QDomAttr 的调用。
// 名称：toAttr
// 地址：0x1d7c0
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::toAttr() const */

void QDomNode::toAttr(void)

{
  QDomAttr *in_r0;
  int iVar1;
  int *in_r1;

  if ((*in_r1 == 0) || (iVar1 = FUN_00021bf0(), iVar1 == 0)) {
    QDomAttr::QDomAttr(in_r0);
  }
  else {
    QDomAttr::QDomAttr(in_r0,(QDomAttrPrivate *)*in_r1);
  }
  return;
}
