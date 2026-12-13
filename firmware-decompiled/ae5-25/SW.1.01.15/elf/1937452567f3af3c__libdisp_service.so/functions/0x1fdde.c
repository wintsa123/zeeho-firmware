// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x1fdde
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* android::BpInterface<dispctrl::IDispControl>::~BpInterface() */

BpInterface<dispctrl::IDispControl> * __thiscall
android::BpInterface<dispctrl::IDispControl>::~BpInterface
          (BpInterface<dispctrl::IDispControl> *this)

{
  ~BpInterface(this);
  operator_delete(this,0x1c);
  return this;
}
