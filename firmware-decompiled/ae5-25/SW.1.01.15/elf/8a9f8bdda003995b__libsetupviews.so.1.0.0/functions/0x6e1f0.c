// 功能：析构 SetupSysLanguage 对象。
// 名称：~SetupSysLanguage
// 地址：0x6e1f0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupSysLanguage::~SetupSysLanguage() */

SetupSysLanguage * __thiscall SetupSysLanguage::~SetupSysLanguage(SetupSysLanguage *this)

{
  ~SetupSysLanguage(this);
  operator_delete(this,0x14);
  return this;
}
