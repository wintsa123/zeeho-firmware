// 功能：功能未能确认；可见对 exec 的调用。
// 名称：run
// 地址：0x414dfd6e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThread::run() */

void QThread::run(void)

{
  QThread *in_r0;

  exec(in_r0);
  return;
}
