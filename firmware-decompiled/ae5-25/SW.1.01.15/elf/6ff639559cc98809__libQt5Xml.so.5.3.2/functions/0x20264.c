// 功能：实现 attributeNode：处理相关业务逻辑；调用 QDomElement::attributeNode、QDomAttr::QDomAttr、FUN_0002025c，根据条件分支处理，返回处理结果。
// 名称：attributeNode
// 地址：0x20264
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomElement::attributeNode(QString const&) */

QString * QDomElement::attributeNode(QString *param_1)

{
  QDomAttrPrivate *pQVar1;
  int *in_r1;

  if (*in_r1 == 0) {
    QDomAttr::QDomAttr((QDomAttr *)param_1);
  }
  else {
    pQVar1 = (QDomAttrPrivate *)FUN_0002025c(*in_r1);
    QDomAttr::QDomAttr((QDomAttr *)param_1,pQVar1);
  }
  return param_1;
}
