// 功能：通过过程链接表转发对 QMutex::tryLock 的调用。
// 名称：tryLock
// 地址：0x414ce79c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void QMutex::tryLock(int param_1)

{
  tryLock(param_1);
  return;
}
