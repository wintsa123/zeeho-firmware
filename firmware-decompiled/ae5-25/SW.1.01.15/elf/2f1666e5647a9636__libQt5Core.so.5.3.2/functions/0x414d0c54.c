// 功能：通过过程链接表转发对 QThread::started 的调用。
// 名称：started
// 地址：0x414d0c54
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void QThread::started(void)

{
  started();
  return;
}
