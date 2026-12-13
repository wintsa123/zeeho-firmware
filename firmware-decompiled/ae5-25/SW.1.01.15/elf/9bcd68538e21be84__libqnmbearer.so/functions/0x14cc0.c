// 功能：功能未能确认；可见对 QObject::property、QVariant::toStringList 的调用。
// 名称：FUN_00014cc0
// 地址：0x14cc0
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00014cc0(undefined4 param_1)

{
  QVariant aQStack_20 [20];

  QObject::property((char *)aQStack_20);
  QVariant::toStringList();
  QVariant::~QVariant(aQStack_20);
  return param_1;
}
