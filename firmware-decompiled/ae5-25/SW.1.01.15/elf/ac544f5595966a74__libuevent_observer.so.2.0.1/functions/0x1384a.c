// 功能：功能未能确认；可见对 android::Looper::pollOnce 的调用。
// 名称：threadLoop
// 地址：0x1384a
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

/* service_utils::EventLooper::threadLoop() */

undefined4 __thiscall service_utils::EventLooper::threadLoop(EventLooper *this)

{
  android::Looper::pollOnce(*(int *)(this + 4),*(int **)(this + 8),(int *)0x0,(void **)0x0);
  return 1;
}
