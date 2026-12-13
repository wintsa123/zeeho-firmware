// 功能：析构 SysLanguageKorean 对象。
// 名称：~SysLanguageKorean
// 地址：0x6e084
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SysLanguageKorean::~SysLanguageKorean() */

SysLanguageKorean * __thiscall SysLanguageKorean::~SysLanguageKorean(SysLanguageKorean *this)

{
  ~SysLanguageKorean(this);
  operator_delete(this,0x14);
  return this;
}
