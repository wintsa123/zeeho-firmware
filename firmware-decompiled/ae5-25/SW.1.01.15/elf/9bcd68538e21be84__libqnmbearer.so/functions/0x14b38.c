// 功能：功能未能确认；可见对 QObject::property、QVariant::toUInt 的调用。
// 名称：FUN_00014b38
// 地址：0x14b38
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00014b38(void)

{
  undefined4 uVar1;
  QVariant aQStack_20 [20];

  QObject::property((char *)aQStack_20);
  uVar1 = QVariant::toUInt((bool *)aQStack_20);
  QVariant::~QVariant(aQStack_20);
  return uVar1;
}
