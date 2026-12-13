// 功能：ThreadEngineBase：处理 Exception。
// 名称：handleException
// 地址：0x11b56
// 组件：libQt5Concurrent.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtConcurrent::ThreadEngineBase::handleException(QException const&) */

void QtConcurrent::ThreadEngineBase::handleException(QException *param_1)

{
  if (*(QException **)(param_1 + 8) == (QException *)0x0) {
    QtPrivate::ExceptionStore::setException(param_1 + 0x18);
    return;
  }
  QFutureInterfaceBase::reportException(*(QException **)(param_1 + 8));
  return;
}
