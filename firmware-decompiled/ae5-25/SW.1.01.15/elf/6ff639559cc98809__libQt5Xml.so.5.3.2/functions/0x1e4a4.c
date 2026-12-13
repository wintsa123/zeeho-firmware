// 功能：功能未能确认；可见对 QDomText 的调用。
// 名称：splitText
// 地址：0x1e4a4
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomText::splitText(int) */

int QDomText::splitText(int param_1)

{
  QDomTextPrivate *pQVar1;
  int *in_r1;

  if (*in_r1 == 0) {
    QDomText((QDomText *)param_1);
  }
  else {
    pQVar1 = (QDomTextPrivate *)FUN_0001e3f0(*in_r1);
    QDomText((QDomText *)param_1,pQVar1);
  }
  return param_1;
}
