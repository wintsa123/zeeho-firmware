// 功能：功能未能确认；可见对 QVariant 的调用。
// 名称：FUN_415b71e8
// 地址：0x415b71e8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415b71e8(QVariant *param_1)

{
  if (param_1 == (QVariant *)0x0) {
    return;
  }
  QVariant::~QVariant(param_1 + 0x10);
  QVariant::~QVariant(param_1);
  operator_delete(param_1);
  return;
}
