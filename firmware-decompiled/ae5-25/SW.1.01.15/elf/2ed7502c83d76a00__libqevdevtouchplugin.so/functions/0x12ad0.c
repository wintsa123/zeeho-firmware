// 功能：功能未能确认；可见对 QThread::quit、QThread::wait 的调用。
// 名称：FUN_00012ad0
// 地址：0x12ad0
// 组件：libqevdevtouchplugin.so
// 反编译器：Ghidra 12.2

QThread * FUN_00012ad0(QThread *param_1)

{
  *(undefined ***)param_1 = &PTR_metaObject_00025de0;
  QThread::quit();
  QThread::wait((ulong)param_1);
  FUN_0001401c(param_1 + 8);
  QThread::~QThread(param_1);
  return param_1;
}
