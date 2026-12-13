// 功能：QDomDocument：创建 ElementNS。
// 名称：createElementNS
// 地址：0x1fc12
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomDocument::createElementNS(QString const&, QString const&) */

QString * QDomDocument::createElementNS(QString *param_1,QString *param_2)

{
  void *pvVar1;
  QDomElementPrivate *pQVar2;

  if (*(int *)param_2 == 0) {
    pvVar1 = operator_new(0x44);
    FUN_0001f1c0();
    *(void **)param_2 = pvVar1;
  }
  pQVar2 = (QDomElementPrivate *)FUN_0001fbce(*(undefined4 *)param_2);
  QDomElement::QDomElement((QDomElement *)param_1,pQVar2);
  return param_1;
}
