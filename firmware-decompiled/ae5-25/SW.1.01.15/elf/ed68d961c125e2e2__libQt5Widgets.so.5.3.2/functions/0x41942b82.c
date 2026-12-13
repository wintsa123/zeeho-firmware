// 功能：功能未能确认；可见对 QVariantAnimation::startValue、QVariant::toInt 的调用。
// 名称：FUN_41942b82
// 地址：0x41942b82
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41942b82(void)

{
  undefined4 uVar1;
  QVariant aQStack_20 [20];

  QVariantAnimation::startValue();
  uVar1 = QVariant::toInt((bool *)aQStack_20);
  QVariant::~QVariant(aQStack_20);
  return uVar1;
}
