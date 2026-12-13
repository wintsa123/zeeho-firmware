// 功能：功能未能确认；可见对 QVariant::QVariant、QVariant 的调用。
// 名称：alignmentValue
// 地址：0x41b48870
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Declaration::alignmentValue() const */

int QCss::Declaration::alignmentValue(void)

{
  int *in_r0;
  int iVar1;
  int iVar2;
  QVariant aQStack_20 [16];

  iVar1 = *in_r0;
  if ((*(uint *)(iVar1 + 0x18) & 0x3fffffff) == 0) {
    iVar1 = *(int *)(iVar1 + 0xc);
    if ((*(int *)(iVar1 + 4) == 0) || (2 < *(int *)(iVar1 + 4))) {
      iVar1 = 0x21;
    }
    else {
      iVar1 = FUN_41b46828(*(int *)(iVar1 + 0xc) + iVar1);
      iVar2 = *in_r0;
      ::QVariant::QVariant(aQStack_20,iVar1);
      std::swap<QVariant::Private>((Private *)(iVar2 + 0x10),(Private *)aQStack_20);
      ::QVariant::~QVariant(aQStack_20);
    }
  }
  else {
    iVar1 = ::QVariant::toInt((bool *)(iVar1 + 0x10));
  }
  return iVar1;
}
