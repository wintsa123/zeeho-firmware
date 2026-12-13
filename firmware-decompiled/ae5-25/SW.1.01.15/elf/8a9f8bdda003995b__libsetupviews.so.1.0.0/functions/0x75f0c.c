// 功能：析构 SetupWifiPassword 对象。
// 名称：~SetupWifiPassword
// 地址：0x75f0c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupWifiPassword::~SetupWifiPassword() */

SetupWifiPassword * __thiscall SetupWifiPassword::~SetupWifiPassword(SetupWifiPassword *this)

{
  ~SetupWifiPassword(this);
  operator_delete(this,0x2c);
  return this;
}
