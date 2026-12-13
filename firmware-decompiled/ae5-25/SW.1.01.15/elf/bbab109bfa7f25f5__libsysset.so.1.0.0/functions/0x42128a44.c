// 功能：通过过程链接表转发对 QObject::startTimer 的调用。
// 名称：startTimer
// 地址：0x42128a44
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

void QObject::startTimer(void)

{
  startTimer();
  return;
}
