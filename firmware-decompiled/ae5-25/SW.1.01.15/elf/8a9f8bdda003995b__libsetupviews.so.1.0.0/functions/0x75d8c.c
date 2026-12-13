// 功能：析构 SetupWifiName 对象。
// 名称：~SetupWifiName
// 地址：0x75d8c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupWifiName::~SetupWifiName() */

SetupWifiName * __thiscall SetupWifiName::~SetupWifiName(SetupWifiName *this)

{
  ~SetupWifiName(this);
  operator_delete(this,0x2c);
  return this;
}
