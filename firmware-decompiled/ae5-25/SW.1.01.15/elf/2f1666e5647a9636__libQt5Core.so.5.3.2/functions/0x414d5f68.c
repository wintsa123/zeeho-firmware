// 功能：功能未能确认；可见对 QVariant::QVariant 的调用。
// 名称：currentValue
// 地址：0x414d5f68
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariantAnimation::currentValue() const */

void QVariantAnimation::currentValue(void)

{
  QVariant *in_r0;
  int in_r1;
  int iVar1;

  iVar1 = *(int *)(in_r1 + 4);
  if ((*(uint *)(iVar1 + 0x68) & 0x3fffffff) == 0) {
    FUN_414d5cf0(iVar1);
  }
  ::QVariant::QVariant(in_r0,(QVariant *)(iVar1 + 0x60));
  return;
}
