// 功能：实现 toText：处理相关业务逻辑；调用 QDomNode::toText、FUN_00021c66、QDomText::QDomText，根据条件分支处理，返回处理结果。
// 名称：toText
// 地址：0x1d730
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::toText() const */

void QDomNode::toText(void)

{
  QDomText *in_r0;
  int iVar1;
  int *in_r1;

  if ((*in_r1 == 0) || (iVar1 = FUN_00021c66(), iVar1 == 0)) {
    QDomText::QDomText(in_r0);
  }
  else {
    QDomText::QDomText(in_r0,(QDomTextPrivate *)*in_r1);
  }
  return;
}
