// 功能：功能未能确认；可见对 QJsonObject 的调用。
// 名称：FUN_41593c02
// 地址：0x41593c02
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41593c02(undefined4 *param_1,undefined4 *param_2)

{
  QJsonObject *this;

  while (param_2 != param_1) {
    param_2 = param_2 + -1;
    this = (QJsonObject *)*param_2;
    if (this != (QJsonObject *)0x0) {
      QJsonObject::~QJsonObject(this);
      operator_delete(this);
    }
  }
  return;
}
