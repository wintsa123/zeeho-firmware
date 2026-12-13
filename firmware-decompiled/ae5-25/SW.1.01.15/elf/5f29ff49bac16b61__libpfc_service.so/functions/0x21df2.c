// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x21df2
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<spplfctrl::IPlatformControl>::~BnInterface() */

BnInterface<spplfctrl::IPlatformControl> * __thiscall
android::BnInterface<spplfctrl::IPlatformControl>::~BnInterface
          (BnInterface<spplfctrl::IPlatformControl> *this)

{
  ~BnInterface(this);
  operator_delete(this,0x18);
  return this;
}
