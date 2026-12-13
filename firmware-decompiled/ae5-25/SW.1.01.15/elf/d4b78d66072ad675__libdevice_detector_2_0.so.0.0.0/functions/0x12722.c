// 功能：析构 SubscriberNotifier 对象。
// 名称：~SubscriberNotifier
// 地址：0x12722
// 组件：libdevice_detector_2_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* splus_detector::DeviceDetectorImpl::SubscriberNotifier::~SubscriberNotifier() */

SubscriberNotifier * __thiscall
splus_detector::DeviceDetectorImpl::SubscriberNotifier::~SubscriberNotifier
          (SubscriberNotifier *this)

{
  operator_delete(this,8);
  return this;
}
