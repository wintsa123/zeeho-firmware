// 功能：将调用转交给 threadLoop。
// 名称：threadLoop
// 地址：0x13862
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

/* virtual thunk to service_utils::EventLooper::threadLoop() */

void __thiscall service_utils::EventLooper::threadLoop(EventLooper *this)

{
  threadLoop(this + *(int *)(*(int *)this + -0x20));
  return;
}
