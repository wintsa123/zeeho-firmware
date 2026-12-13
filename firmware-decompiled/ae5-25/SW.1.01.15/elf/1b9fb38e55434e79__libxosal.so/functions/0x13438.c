// 功能：通过过程链接表转发对 XOSAL::Thread::requestExitAndWait 的调用。
// 名称：requestExitAndWait
// 地址：0x13438
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

void __thiscall XOSAL::Thread::requestExitAndWait(Thread *this)

{
  requestExitAndWait(this);
  return;
}
