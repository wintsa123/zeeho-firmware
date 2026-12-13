// 功能：功能未能确认；可见对 QJsonArray 的调用。
// 名称：FUN_415a42aa
// 地址：0x415a42aa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415a42aa(QJsonArray *param_1)

{
  if (param_1 == (QJsonArray *)0x0) {
    return;
  }
  QJsonArray::~QJsonArray(param_1);
  operator_delete(param_1);
  return;
}
