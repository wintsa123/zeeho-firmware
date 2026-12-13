// 功能：QDomDocument：创建 Element。
// 名称：createElement
// 地址：0x1fba0
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomDocument::createElement(QString const&) */

QString * QDomDocument::createElement(QString *param_1)

{
  void *pvVar1;
  QDomElementPrivate *pQVar2;
  int *in_r1;

  if (*in_r1 == 0) {
    pvVar1 = operator_new(0x44);
    FUN_0001f1c0();
    *in_r1 = (int)pvVar1;
  }
  pQVar2 = (QDomElementPrivate *)FUN_0001fb64(*in_r1);
  QDomElement::QDomElement((QDomElement *)param_1,pQVar2);
  return param_1;
}
