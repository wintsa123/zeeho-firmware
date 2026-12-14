// 功能：实现 ownerElement：处理相关业务逻辑；调用 QDomAttr::ownerElement、FUN_00021c46、QDomElement::QDomElement，根据条件分支处理，返回处理结果。
// 名称：ownerElement
// 地址：0x1d7f0
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomAttr::ownerElement() const */

void QDomAttr::ownerElement(void)

{
  QDomElement *in_r0;
  uint uVar1;
  int iVar2;
  int *in_r1;
  QDomElementPrivate *pQVar3;
  uint uVar4;

  uVar4 = (uint)*(byte *)(*in_r1 + 0x2c);
  uVar1 = (uVar4 & 3) >> 1;
  if ((int)(uVar4 << 0x1e) < 0) {
    uVar1 = *(uint *)(*in_r1 + 0x10);
  }
  iVar2 = FUN_00021c46(uVar1);
  if (iVar2 == 0) {
    QDomElement::QDomElement(in_r0);
  }
  else {
    uVar1 = (uint)*(byte *)(*in_r1 + 0x2c);
    pQVar3 = (QDomElementPrivate *)((uVar1 & 3) >> 1);
    if ((int)(uVar1 << 0x1e) < 0) {
      pQVar3 = *(QDomElementPrivate **)(*in_r1 + 0x10);
    }
    QDomElement::QDomElement(in_r0,pQVar3);
  }
  return;
}
