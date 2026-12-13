// 功能：QDomDocument：创建 CDATASection。
// 名称：createCDATASection
// 地址：0x1f2c2
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomDocument::createCDATASection(QString const&) */

QString * QDomDocument::createCDATASection(QString *param_1)

{
  void *pvVar1;
  QDomCDATASectionPrivate *pQVar2;
  int *in_r1;

  if (*in_r1 == 0) {
    pvVar1 = operator_new(0x44);
    FUN_0001f1c0();
    *in_r1 = (int)pvVar1;
  }
  pQVar2 = (QDomCDATASectionPrivate *)FUN_0001e612(*in_r1);
  QDomCDATASection::QDomCDATASection((QDomCDATASection *)param_1,pQVar2);
  return param_1;
}
