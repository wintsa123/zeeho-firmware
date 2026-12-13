// 功能：功能未能确认；可见对 QVariant 的调用。
// 名称：FUN_00015f18
// 地址：0x15f18
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

void FUN_00015f18(QVariant *param_1)

{
  if (param_1 == (QVariant *)0x0) {
    return;
  }
  QVariant::~QVariant(param_1);
  operator_delete(param_1);
  return;
}
