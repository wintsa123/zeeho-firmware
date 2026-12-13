// 功能：功能未能确认；可见对 QDomElement::QDomElement 的调用。
// 名称：toElement
// 地址：0x1d84e
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::toElement() const */

void QDomNode::toElement(void)

{
  QDomElement *in_r0;
  int iVar1;
  int *in_r1;

  if ((*in_r1 == 0) || (iVar1 = FUN_00021c46(), iVar1 == 0)) {
    QDomElement::QDomElement(in_r0);
  }
  else {
    QDomElement::QDomElement(in_r0,(QDomElementPrivate *)*in_r1);
  }
  return;
}
