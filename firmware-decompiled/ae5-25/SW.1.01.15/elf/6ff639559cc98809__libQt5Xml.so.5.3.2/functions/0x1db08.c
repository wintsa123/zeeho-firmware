// 功能：功能未能确认；可见对 QDomAttr::QDomAttr 的调用。
// 名称：attributeNodeNS
// 地址：0x1db08
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomElement::attributeNodeNS(QString const&, QString const&) */

QString * QDomElement::attributeNodeNS(QString *param_1,QString *param_2)

{
  QDomAttrPrivate *pQVar1;

  if (*(int *)param_2 == 0) {
    QDomAttr::QDomAttr((QDomAttr *)param_1);
  }
  else {
    pQVar1 = (QDomAttrPrivate *)FUN_0001db04(*(int *)param_2);
    QDomAttr::QDomAttr((QDomAttr *)param_1,pQVar1);
  }
  return param_1;
}
