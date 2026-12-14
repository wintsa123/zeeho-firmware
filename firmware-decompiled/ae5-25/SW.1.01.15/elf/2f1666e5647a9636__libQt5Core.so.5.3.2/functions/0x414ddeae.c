// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMutex::QMutex、QWaitCondition::QWaitCondition、QtPrivate::ResultStoreBase::ResultStoreBase、QtPrivate::ExceptionHolder::ExceptionHolder、QElapsedTimer::invalidate，读写参数对象字段，返回处理结果。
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
