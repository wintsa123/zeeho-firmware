// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QDBusArgument::~QDBusArgument、operator_delete，根据条件分支处理。
// 名称：FUN_0001454c
// 地址：0x1454c
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

void FUN_0001454c(QDBusArgument *param_1)

{
  if (param_1 == (QDBusArgument *)0x0) {
    return;
  }
  QDBusArgument::~QDBusArgument(param_1);
  operator_delete(param_1);
  return;
}
