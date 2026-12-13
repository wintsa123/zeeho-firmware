// 功能：ThreadEngineBase：设置 ProgressRange。
// 名称：setProgressRange
// 地址：0x11b4c
// 组件：libQt5Concurrent.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtConcurrent::ThreadEngineBase::setProgressRange(int, int) */

void QtConcurrent::ThreadEngineBase::setProgressRange(int param_1,int param_2)

{
  if (*(int *)(param_1 + 8) == 0) {
    return;
  }
  QFutureInterfaceBase::setProgressRange(*(int *)(param_1 + 8),param_2);
  return;
}
