// 功能：将调用转交给 pthread_self，不传入参数。
// 名称：currentThreadId
// 地址：0x414e186c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThread::currentThreadId() */

void QThread::currentThreadId(void)

{
  pthread_self();
  return;
}
