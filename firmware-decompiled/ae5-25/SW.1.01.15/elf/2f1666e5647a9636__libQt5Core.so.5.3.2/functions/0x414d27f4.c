// 功能：通过过程链接表转发对 QThread::msleep 的调用。
// 名称：msleep
// 地址：0x414d27f4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void QThread::msleep(ulong param_1)

{
  msleep(param_1);
  return;
}
