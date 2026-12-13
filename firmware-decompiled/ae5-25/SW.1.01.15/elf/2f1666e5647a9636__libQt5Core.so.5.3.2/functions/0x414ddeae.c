// 功能：功能未能确认；可见对 QMutex::QMutex、QWaitCondition::QWaitCondition 的调用。
// 名称：FUN_414ddeae
// 地址：0x414ddeae
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_414ddeae(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = 1;
  param_1[1] = 0;
  QMutex::QMutex((QMutex *)(param_1 + 2),0);
  QWaitCondition::QWaitCondition((QWaitCondition *)(param_1 + 3));
  param_1[8] = param_2;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[4] = QListData::shared_null;
  param_1[5] = 0;
  QWaitCondition::QWaitCondition((QWaitCondition *)(param_1 + 0xe));
  QtPrivate::ResultStoreBase::ResultStoreBase((ResultStoreBase *)(param_1 + 0xf));
  *(undefined1 *)(param_1 + 0x16) = 0;
  param_1[0x17] = 0;
  QtPrivate::ExceptionHolder::ExceptionHolder((ExceptionHolder *)(param_1 + 0x18),(QException *)0x0)
  ;
  param_1[0x19] = QArrayData::shared_null;
  param_1[0x1a] = 0;
  QElapsedTimer::invalidate((QElapsedTimer *)(param_1 + 10));
  return param_1;
}
