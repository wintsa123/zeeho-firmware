// 功能：功能未能确认；可见对 QThread::QThread、QWaitCondition::QWaitCondition 的调用。
// 名称：FUN_414dfe40
// 地址：0x414dfe40
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QThread * FUN_414dfe40(QThread *param_1,undefined4 param_2)

{
  QThread::QThread(param_1,(QObject *)0x0);
  *(undefined ***)param_1 = &PTR_metaObject_41786b1c;
  QWaitCondition::QWaitCondition((QWaitCondition *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return param_1;
}
