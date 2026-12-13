// 功能：功能未能确认；可见对 QThread::quit、QThread::wait 的调用。
// 名称：FUN_000122ce
// 地址：0x122ce
// 组件：libqevdevtabletplugin.so
// 反编译器：Ghidra 12.2

QThread * FUN_000122ce(QThread *param_1)

{
  *(undefined ***)param_1 = &PTR_metaObject_00023de0;
  QThread::quit();
  QThread::wait((ulong)param_1);
  FUN_000121b0(param_1 + 8);
  QThread::~QThread(param_1);
  return param_1;
}
