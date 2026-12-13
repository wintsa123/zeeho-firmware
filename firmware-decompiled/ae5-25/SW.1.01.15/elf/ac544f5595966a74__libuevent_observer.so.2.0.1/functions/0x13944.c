// 功能：功能未能确认；可见对 android::Looper::wake、android::Thread::join 的调用。
// 名称：stop
// 地址：0x13944
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

/* service_utils::EventLooper::stop() */

void __thiscall service_utils::EventLooper::stop(EventLooper *this)

{
  (**(code **)(*(int *)(this + *(int *)(*(int *)this + -0xc)) + 0xc))
            (this + *(int *)(*(int *)this + -0xc));
  android::Looper::wake();
  android::Thread::join();
  return;
}
