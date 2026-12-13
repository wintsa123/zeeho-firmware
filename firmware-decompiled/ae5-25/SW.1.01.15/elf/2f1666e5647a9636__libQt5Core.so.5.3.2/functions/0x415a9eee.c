// 功能：功能未能确认；可见对 QVariant 的调用。
// 名称：FUN_415a9eee
// 地址：0x415a9eee
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415a9eee(undefined4 *param_1,undefined4 *param_2)

{
  QVariant *this;

  while (param_2 != param_1) {
    param_2 = param_2 + -1;
    this = (QVariant *)*param_2;
    if (this != (QVariant *)0x0) {
      QVariant::~QVariant(this);
      operator_delete(this);
    }
  }
  return;
}
