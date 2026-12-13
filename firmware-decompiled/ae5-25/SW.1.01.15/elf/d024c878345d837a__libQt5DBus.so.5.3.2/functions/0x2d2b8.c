// 功能：功能未能确认；可见对 QVariant 的调用。
// 名称：FUN_0002d2b8
// 地址：0x2d2b8
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0002d2b8(QVariant *param_1)

{
  if (param_1 == (QVariant *)0x0) {
    return;
  }
  QVariant::~QVariant(param_1);
  operator_delete(param_1);
  return;
}
