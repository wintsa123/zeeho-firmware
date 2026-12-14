// 功能：实现 threadLoop：处理相关业务逻辑；调用 service_utils::EventLooper::threadLoop、android::Looper::pollOnce，返回处理结果。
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
