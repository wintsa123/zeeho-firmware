// 功能：通过过程链接表转发对 QThread::wait 的调用。
// 名称：wait
// 地址：0x414cf7e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QThread::wait(QThread *this,ulong param_1)

{
  wait(this,param_1);
  return;
}
