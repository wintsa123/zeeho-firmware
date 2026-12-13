// 功能：功能未能确认；可见对 QWaitCondition、QThread 的调用。
// 名称：FUN_414e0810
// 地址：0x414e0810
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QThread * FUN_414e0810(QThread *param_1)

{
  *(undefined ***)param_1 = &PTR_metaObject_41786b1c;
  QWaitCondition::~QWaitCondition((QWaitCondition *)(param_1 + 8));
  QThread::~QThread(param_1);
  return param_1;
}
