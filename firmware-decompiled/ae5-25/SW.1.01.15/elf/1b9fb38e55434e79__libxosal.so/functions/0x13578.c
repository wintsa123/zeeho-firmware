// 功能：通过过程链接表转发对 XOSAL::Thread::join 的调用。
// 名称：join
// 地址：0x13578
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

void __thiscall XOSAL::Thread::join(Thread *this)

{
  join(this);
  return;
}
