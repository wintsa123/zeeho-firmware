// 功能：通过过程链接表转发对 QThread::finished 的调用。
// 名称：finished
// 地址：0x414d2b5c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void QThread::finished(void)

{
  finished();
  return;
}
