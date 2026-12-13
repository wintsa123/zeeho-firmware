// 功能：将调用转交给 sysconf。
// 名称：idealThreadCount
// 地址：0x414e1870
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThread::idealThreadCount() */

void QThread::idealThreadCount(void)

{
  sysconf(0x54);
  return;
}
