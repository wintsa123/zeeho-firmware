// 功能：功能未能确认；可见对 QVariant::toString 的调用。
// 名称：uriValue
// 地址：0x41b46c48
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Declaration::uriValue() const */

void QCss::Declaration::uriValue(void)

{
  undefined4 *in_r0;
  int *in_r1;
  int iVar1;

  iVar1 = *(int *)(*in_r1 + 0xc);
  if ((*(int *)(iVar1 + 4) == 0) || (*(int *)(iVar1 + *(int *)(iVar1 + 0xc)) != 7)) {
    *in_r0 = &QArrayData::shared_null;
  }
  else {
    ::QVariant::toString();
  }
  return;
}
