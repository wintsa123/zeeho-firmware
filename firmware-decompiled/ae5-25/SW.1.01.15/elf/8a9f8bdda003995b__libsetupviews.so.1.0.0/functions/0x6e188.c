// 功能：析构 SysLanguageGerman 对象。
// 名称：~SysLanguageGerman
// 地址：0x6e188
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SysLanguageGerman::~SysLanguageGerman() */

SysLanguageGerman * __thiscall SysLanguageGerman::~SysLanguageGerman(SysLanguageGerman *this)

{
  ~SysLanguageGerman(this);
  operator_delete(this,0x14);
  return this;
}
