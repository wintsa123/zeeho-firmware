// 功能：功能未能确认；可见对 QDBusArgument 的调用。
// 名称：FUN_0001565a
// 地址：0x1565a
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

void FUN_0001565a(int param_1)

{
  QDBusArgument::~QDBusArgument((QDBusArgument *)(param_1 + 0xc));
  FUN_000147b4(param_1 + 8);
  return;
}
