// 功能：功能未能确认；可见对 QObject::property、QVariant::toString 的调用。
// 名称：FUN_000144c2
// 地址：0x144c2
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000144c2(undefined4 param_1)

{
  QVariant aQStack_20 [20];

  QObject::property((char *)aQStack_20);
  QVariant::toString();
  QVariant::~QVariant(aQStack_20);
  return param_1;
}
