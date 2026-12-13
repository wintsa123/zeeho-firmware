// 功能：析构 UeventObserver 对象。
// 名称：~UeventObserver
// 地址：0x1350c
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

/* virtual thunk to service_utils::UeventObserver::~UeventObserver() */

void __thiscall service_utils::UeventObserver::~UeventObserver(UeventObserver *this)

{
  ~UeventObserver(this + *(int *)(*(int *)this + -0xc));
  return;
}
