// 功能：从首参数 +0x1c 取出转发对象，保留 r1 至 r3，经 0x13068 尾跳到 service_utils::EventLooper::stop()，本件目标 0x13944。伪代码可能省略透传参数。
// 名称：stop
// 地址：0x13274
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

/* service_utils::UeventObserver::stop() */

void __thiscall service_utils::UeventObserver::stop(UeventObserver *this)

{
  (*(code *)&LAB_0001306c)(*(undefined4 *)(this + 0x1c));
  return;
}
