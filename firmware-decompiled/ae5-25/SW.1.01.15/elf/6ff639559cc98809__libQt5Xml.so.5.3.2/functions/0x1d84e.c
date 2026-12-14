// 功能：实现 toElement：处理相关业务逻辑；调用 QDomNode::toElement、FUN_00021c46、QDomElement::QDomElement，根据条件分支处理，返回处理结果。
// 名称：toElement
// 地址：0x1d84e
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::toElement() const */

void QDomNode::toElement(void)

{
  QDomElement *in_r0;
  int iVar1;
  int *in_r1;

  if ((*in_r1 == 0) || (iVar1 = FUN_00021c46(), iVar1 == 0)) {
    QDomElement::QDomElement(in_r0);
  }
  else {
    QDomElement::QDomElement(in_r0,(QDomElementPrivate *)*in_r1);
  }
  return;
}
