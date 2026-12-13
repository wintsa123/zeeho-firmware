// 功能：通过过程链接表转发对 service_utils::UeventObserver::notify 的调用。
// 名称：notify
// 地址：0x13020
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

void __thiscall service_utils::UeventObserver::notify(UeventObserver *this,sp *param_1)

{
  notify(this,param_1);
  return;
}
