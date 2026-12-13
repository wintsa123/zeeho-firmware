// 功能：通过过程链接表转发对 QThreadPool::globalInstance 的调用。
// 名称：globalInstance
// 地址：0x414d3134
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void QThreadPool::globalInstance(void)

{
  globalInstance();
  return;
}
