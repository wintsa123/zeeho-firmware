// 功能：析构 BnPlatformControl 对象。
// 名称：~BnPlatformControl
// 地址：0x21ef6
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::BnPlatformControl::~BnPlatformControl() */

BnPlatformControl * __thiscall
spplfctrl::BnPlatformControl::~BnPlatformControl(BnPlatformControl *this)

{
  ~BnPlatformControl(this);
  operator_delete(this,0x18);
  return this;
}
