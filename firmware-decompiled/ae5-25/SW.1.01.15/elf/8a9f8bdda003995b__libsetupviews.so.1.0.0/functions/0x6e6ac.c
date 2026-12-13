// 功能：SysLanguagePortuguese：读取 ItemStr。
// 名称：getItemStr
// 地址：0x6e6ac
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SysLanguagePortuguese::getItemStr() */

SysLanguagePortuguese * __thiscall SysLanguagePortuguese::getItemStr(SysLanguagePortuguese *this)

{
  QObject::tr((char *)this,"Portuguese",0);
  return this;
}
