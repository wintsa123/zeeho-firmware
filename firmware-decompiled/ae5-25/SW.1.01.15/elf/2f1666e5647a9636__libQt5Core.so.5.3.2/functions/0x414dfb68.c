// 功能：功能未能确认；可见对 QThread::QThread 的调用。
// 名称：FUN_414dfb68
// 地址：0x414dfb68
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QThread * FUN_414dfb68(QThread *param_1,undefined4 param_2)

{
  QThreadPrivate *pQVar1;

  pQVar1 = operator_new(0x68);
  FUN_414dfae0(pQVar1,param_2);
  QThread::QThread(param_1,pQVar1,(QObject *)0x0);
  *(undefined ***)param_1 = &PTR_metaObject_41786aac;
  *(undefined2 *)(*(int *)(param_1 + 4) + 0x48) = 1;
  FUN_414e1830(param_1);
  return param_1;
}
