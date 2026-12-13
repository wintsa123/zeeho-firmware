// 功能：通过过程链接表转发对 android::Mutex::lock 的调用。
// 名称：lock
// 地址：0x12e10
// 组件：libspnetwork_manager.so.1.1.2
// 反编译器：Ghidra 12.2

void __thiscall android::Mutex::lock(Mutex *this)

{
  lock(this);
  return;
}
