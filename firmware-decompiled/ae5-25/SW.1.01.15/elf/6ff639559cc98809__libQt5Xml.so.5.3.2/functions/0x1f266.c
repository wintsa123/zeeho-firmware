// 功能：QDomDocument：创建 TextNode。
// 名称：createTextNode
// 地址：0x1f266
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomDocument::createTextNode(QString const&) */

QString * QDomDocument::createTextNode(QString *param_1)

{
  void *pvVar1;
  QDomTextPrivate *pQVar2;
  int *in_r1;

  if (*in_r1 == 0) {
    pvVar1 = operator_new(0x44);
    FUN_0001f1c0();
    *in_r1 = (int)pvVar1;
  }
  pQVar2 = (QDomTextPrivate *)FUN_0001e4c6(*in_r1);
  QDomText::QDomText((QDomText *)param_1,pQVar2);
  return param_1;
}
