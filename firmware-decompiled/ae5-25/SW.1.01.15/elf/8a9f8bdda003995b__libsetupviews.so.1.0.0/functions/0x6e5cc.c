// 功能：SysLanguageEn：读取 ItemStr。
// 名称：getItemStr
// 地址：0x6e5cc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SysLanguageEn::getItemStr() */

SysLanguageEn * __thiscall SysLanguageEn::getItemStr(SysLanguageEn *this)

{
  QObject::tr((char *)this,"English",0);
  return this;
}
