// 功能：析构 SysLanguageSpanish 对象。
// 名称：~SysLanguageSpanish
// 地址：0x6e120
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SysLanguageSpanish::~SysLanguageSpanish() */

SysLanguageSpanish * __thiscall SysLanguageSpanish::~SysLanguageSpanish(SysLanguageSpanish *this)

{
  ~SysLanguageSpanish(this);
  operator_delete(this,0x14);
  return this;
}
