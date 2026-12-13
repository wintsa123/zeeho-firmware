// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x20a3e
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<dispctrl::IDispControl>::~BnInterface() */

BnInterface<dispctrl::IDispControl> * __thiscall
android::BnInterface<dispctrl::IDispControl>::~BnInterface
          (BnInterface<dispctrl::IDispControl> *this)

{
  ~BnInterface(this);
  operator_delete(this,0x18);
  return this;
}
