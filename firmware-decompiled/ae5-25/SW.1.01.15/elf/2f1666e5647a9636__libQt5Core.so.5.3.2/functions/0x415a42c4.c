// 功能：功能未能确认；可见对 QJsonDocument 的调用。
// 名称：FUN_415a42c4
// 地址：0x415a42c4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415a42c4(QJsonDocument *param_1)

{
  if (param_1 == (QJsonDocument *)0x0) {
    return;
  }
  QJsonDocument::~QJsonDocument(param_1);
  operator_delete(param_1);
  return;
}
