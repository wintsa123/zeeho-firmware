// 功能：功能未能确认；可见对 Connection 的调用。
// 名称：FUN_415aeb3c
// 地址：0x415aeb3c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415aeb3c(Connection *param_1)

{
  if (param_1 == (Connection *)0x0) {
    return;
  }
  QObjectPrivate::Connection::~Connection(param_1);
  operator_delete(param_1);
  return;
}
