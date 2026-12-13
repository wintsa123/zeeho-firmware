// 功能：QThread：设置 TerminationEnabled。
// 名称：setTerminationEnabled
// 地址：0x414e1cb4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThread::setTerminationEnabled(bool) */

void QThread::setTerminationEnabled(bool param_1)

{
  currentThread();
  pthread_setcancelstate(param_1 ^ 1,(int *)0x0);
  if (param_1 == 0) {
    return;
  }
  pthread_testcancel();
  return;
}
