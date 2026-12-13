// 功能：QDomElement：移除 AttributeNode。
// 名称：removeAttributeNode
// 地址：0x203c2
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomElement::removeAttributeNode(QDomAttr const&) */

QDomAttr * QDomElement::removeAttributeNode(QDomAttr *param_1)

{
  QDomAttrPrivate *pQVar1;
  int *in_r1;
  undefined4 *in_r2;

  if (*in_r1 == 0) {
    QDomAttr::QDomAttr(param_1);
  }
  else {
    pQVar1 = (QDomAttrPrivate *)FUN_0002039e(*in_r1,*in_r2);
    QDomAttr::QDomAttr(param_1,pQVar1);
  }
  return param_1;
}
