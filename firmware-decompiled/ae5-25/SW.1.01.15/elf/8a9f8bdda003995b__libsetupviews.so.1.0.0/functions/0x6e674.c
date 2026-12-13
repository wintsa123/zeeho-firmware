// 功能：SysLanguageItalian：读取 ItemStr。
// 名称：getItemStr
// 地址：0x6e674
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SysLanguageItalian::getItemStr() */

SysLanguageItalian * __thiscall SysLanguageItalian::getItemStr(SysLanguageItalian *this)

{
  QObject::tr((char *)this,"Italian",0);
  return this;
}
