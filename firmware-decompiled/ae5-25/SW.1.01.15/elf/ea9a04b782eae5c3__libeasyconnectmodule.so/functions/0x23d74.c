// 功能：通过过程链接表转发对 std::mutex::lock 的调用。
// 名称：lock
// 地址：0x23d74
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

void __thiscall std::mutex::lock(mutex *this)

{
  lock(this);
  return;
}
