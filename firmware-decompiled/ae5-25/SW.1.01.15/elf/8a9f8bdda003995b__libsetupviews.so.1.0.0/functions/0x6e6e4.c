// 功能：SysLanguageSpanish：读取 ItemStr。
// 名称：getItemStr
// 地址：0x6e6e4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SysLanguageSpanish::getItemStr() */

SysLanguageSpanish * __thiscall SysLanguageSpanish::getItemStr(SysLanguageSpanish *this)

{
  QObject::tr((char *)this,"Spanish",0);
  return this;
}
