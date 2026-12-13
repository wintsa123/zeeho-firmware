// 功能：功能未能确认；可见对 QDomElement::QDomElement 的调用。
// 名称：documentElement
// 地址：0x1d82e
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomDocument::documentElement() const */

void QDomDocument::documentElement(void)

{
  QDomElement *in_r0;
  QDomElementPrivate *pQVar1;
  int *in_r1;

  if (*in_r1 == 0) {
    QDomElement::QDomElement(in_r0);
  }
  else {
    pQVar1 = (QDomElementPrivate *)FUN_0001cc98(*in_r1);
    QDomElement::QDomElement(in_r0,pQVar1);
  }
  return;
}
