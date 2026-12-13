// 功能：析构 CfEasyConnectActivity 对象。
// 名称：~CfEasyConnectActivity
// 地址：0x49a90
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* CfEasyConnectActivity::~CfEasyConnectActivity() */

CfEasyConnectActivity * __thiscall
CfEasyConnectActivity::~CfEasyConnectActivity(CfEasyConnectActivity *this)

{
  ~CfEasyConnectActivity(this);
  operator_delete(this);
  return this;
}
