// 功能：析构 ClientMicSetting 对象。
// 名称：~ClientMicSetting
// 地址：0x20e70
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientMicSetting::~ClientMicSetting() */

ClientMicSetting * __thiscall ClientMicSetting::~ClientMicSetting(ClientMicSetting *this)

{
  ~ClientMicSetting(this);
  operator_delete(this,8);
  return this;
}
