// 功能：功能未能确认；可见对 QVariant 的调用。
// 名称：FUN_0002a1a4
// 地址：0x2a1a4
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0002a1a4(int param_1)

{
  QVariant::~QVariant((QVariant *)(param_1 + 0x10));
  FUN_0001f4a6(param_1 + 8);
  return;
}
