// 功能：将调用转交给 sched_yield，不传入参数。
// 名称：yieldCurrentThread
// 地址：0x414e1876
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThread::yieldCurrentThread() */

void QThread::yieldCurrentThread(void)

{
  sched_yield();
  return;
}
