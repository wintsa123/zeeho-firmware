// 功能：ThreadEngineBase：设置 ProgressValue。
// 名称：setProgressValue
// 地址：0x11b42
// 组件：libQt5Concurrent.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtConcurrent::ThreadEngineBase::setProgressValue(int) */

void QtConcurrent::ThreadEngineBase::setProgressValue(int param_1)

{
  if (*(int *)(param_1 + 8) == 0) {
    return;
  }
  QFutureInterfaceBase::setProgressValue(*(int *)(param_1 + 8));
  return;
}
