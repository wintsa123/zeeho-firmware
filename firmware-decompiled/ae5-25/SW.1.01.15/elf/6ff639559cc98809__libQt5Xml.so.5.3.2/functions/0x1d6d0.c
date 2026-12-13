// 功能：功能未能确认；可见对 QDomDocumentFragment::QDomDocumentFragment 的调用。
// 名称：toDocumentFragment
// 地址：0x1d6d0
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::toDocumentFragment() const */

void QDomNode::toDocumentFragment(void)

{
  QDomDocumentFragment *in_r0;
  int iVar1;
  int *in_r1;

  if ((*in_r1 == 0) || (iVar1 = FUN_00021c10(), iVar1 == 0)) {
    QDomDocumentFragment::QDomDocumentFragment(in_r0);
  }
  else {
    QDomDocumentFragment::QDomDocumentFragment(in_r0,(QDomDocumentFragmentPrivate *)*in_r1);
  }
  return;
}
