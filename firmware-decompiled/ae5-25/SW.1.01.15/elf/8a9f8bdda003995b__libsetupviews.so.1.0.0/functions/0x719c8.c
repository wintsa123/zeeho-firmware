// 功能：析构 SetupSubtitleLanguage 对象。
// 名称：~SetupSubtitleLanguage
// 地址：0x719c8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupSubtitleLanguage::~SetupSubtitleLanguage() */

SetupSubtitleLanguage * __thiscall
SetupSubtitleLanguage::~SetupSubtitleLanguage(SetupSubtitleLanguage *this)

{
  ~SetupSubtitleLanguage(this);
  operator_delete(this,0x14);
  return this;
}
