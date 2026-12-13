// 功能：功能未能确认；可见对 QSharedPointer 的调用。
// 名称：FUN_0006584e
// 地址：0x6584e
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0006584e(undefined4 *param_1,undefined4 *param_2)

{
  QSharedPointer<SetupPage> *this;

  while (param_2 != param_1) {
    param_2 = param_2 + -1;
    this = (QSharedPointer<SetupPage> *)*param_2;
    if (this != (QSharedPointer<SetupPage> *)0x0) {
      QSharedPointer<SetupPage>::~QSharedPointer(this);
      operator_delete(this,8);
    }
  }
  return;
}
