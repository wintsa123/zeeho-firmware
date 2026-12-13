// 功能：通过过程链接表转发对 XOSAL::Mutex::lock 的调用。
// 名称：lock
// 地址：0x134b4
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

void __thiscall XOSAL::Mutex::lock(Mutex *this)

{
  lock(this);
  return;
}
