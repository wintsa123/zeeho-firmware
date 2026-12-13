// 功能：析构 BpPlatformControl 对象。
// 名称：~BpPlatformControl
// 地址：0x1f106
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* BpPlatformControl::~BpPlatformControl() */

BpPlatformControl * __thiscall BpPlatformControl::~BpPlatformControl(BpPlatformControl *this)

{
  ~BpPlatformControl(this);
  operator_delete(this,0x28);
  return this;
}
