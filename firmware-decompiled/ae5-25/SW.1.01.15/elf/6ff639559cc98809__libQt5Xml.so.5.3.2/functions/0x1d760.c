// 功能：实现 toCDATASection：处理相关业务逻辑；调用 QDomNode::toCDATASection、FUN_00021c00、QDomCDATASection::QDomCDATASection，根据条件分支处理，返回处理结果。
// 名称：toCDATASection
// 地址：0x1d760
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::toCDATASection() const */

void QDomNode::toCDATASection(void)

{
  QDomCDATASection *in_r0;
  int iVar1;
  int *in_r1;

  if ((*in_r1 == 0) || (iVar1 = FUN_00021c00(), iVar1 == 0)) {
    QDomCDATASection::QDomCDATASection(in_r0);
  }
  else {
    QDomCDATASection::QDomCDATASection(in_r0,(QDomCDATASectionPrivate *)*in_r1);
  }
  return;
}
