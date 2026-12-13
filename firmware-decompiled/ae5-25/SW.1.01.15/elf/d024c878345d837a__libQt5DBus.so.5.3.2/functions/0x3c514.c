// 功能：功能未能确认；可见对 QVariant 的调用。
// 名称：FUN_0003c514
// 地址：0x3c514
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0003c514(int param_1)

{
  QVariant::~QVariant((QVariant *)(param_1 + 0x10));
  FUN_00022f08(param_1 + 8);
  return;
}
