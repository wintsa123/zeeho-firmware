// 功能：功能未能确认；可见对 QVariant 的调用。
// 名称：FUN_418b523e
// 地址：0x418b523e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418b523e(int param_1)

{
  QVariant::~QVariant((QVariant *)(param_1 + 0x10));
  FUN_4186e0ca(param_1 + 8);
  return;
}
