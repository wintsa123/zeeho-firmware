// 功能：析构 ClientVersionSetting 对象。
// 名称：~ClientVersionSetting
// 地址：0x28f08
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientVersionSetting::~ClientVersionSetting() */

ClientVersionSetting * __thiscall
ClientVersionSetting::~ClientVersionSetting(ClientVersionSetting *this)

{
  ~ClientVersionSetting(this);
  operator_delete(this,8);
  return this;
}
