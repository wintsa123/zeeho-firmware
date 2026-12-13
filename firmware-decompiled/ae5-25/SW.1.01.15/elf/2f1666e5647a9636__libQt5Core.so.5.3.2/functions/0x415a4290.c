// 功能：功能未能确认；可见对 QJsonObject 的调用。
// 名称：FUN_415a4290
// 地址：0x415a4290
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415a4290(QJsonObject *param_1)

{
  if (param_1 == (QJsonObject *)0x0) {
    return;
  }
  QJsonObject::~QJsonObject(param_1);
  operator_delete(param_1);
  return;
}
