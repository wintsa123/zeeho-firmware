// 功能：功能未能确认；可见对 QObject::killTimer、QObject 的调用。
// 名称：FUN_415b0058
// 地址：0x415b0058
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_415b0058(QObject *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_415b0092_1_41787c34;
  if (0 < *(int *)(param_1 + 8)) {
    QObject::killTimer(param_1,*(int *)(param_1 + 8));
  }
  QObject::~QObject(param_1);
  return param_1;
}
