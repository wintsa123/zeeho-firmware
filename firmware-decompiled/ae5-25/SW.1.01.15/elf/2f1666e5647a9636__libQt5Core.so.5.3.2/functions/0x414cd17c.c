// 功能：通过过程链接表转发对 QSystemSemaphore::release 的调用。
// 名称：release
// 地址：0x414cd17c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void QSystemSemaphore::release(int param_1)

{
  release(param_1);
  return;
}
