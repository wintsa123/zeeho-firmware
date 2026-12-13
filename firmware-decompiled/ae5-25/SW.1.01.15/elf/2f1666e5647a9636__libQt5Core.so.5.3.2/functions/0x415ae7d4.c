// 功能：功能未能确认；可见对 Connection 的调用。
// 名称：FUN_415ae7d4
// 地址：0x415ae7d4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415ae7d4(Connection *param_1)

{
  int iVar1;

  iVar1 = FUN_414d552c(param_1 + 0x1c);
  if (iVar1 == 0) {
    QObjectPrivate::Connection::~Connection(param_1);
    operator_delete(param_1);
    return;
  }
  return;
}
