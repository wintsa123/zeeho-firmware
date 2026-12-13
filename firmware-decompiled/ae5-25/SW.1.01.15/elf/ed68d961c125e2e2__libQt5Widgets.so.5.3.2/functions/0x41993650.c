// 功能：功能未能确认；可见对 QBasicTimer::stop、QObject 的调用。
// 名称：FUN_41993650
// 地址：0x41993650
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_41993650(QObject *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_41993564_1_41a30db0;
  if (*(int *)(param_1 + 0x10) != 0) {
    QBasicTimer::stop();
  }
  QObject::~QObject(param_1);
  return param_1;
}
