// 功能：析构 ClientSourceSetting 对象。
// 名称：~ClientSourceSetting
// 地址：0x253ac
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSourceSetting::~ClientSourceSetting() */

ClientSourceSetting * __thiscall
ClientSourceSetting::~ClientSourceSetting(ClientSourceSetting *this)

{
  ~ClientSourceSetting(this);
  operator_delete(this,0x48);
  return this;
}
