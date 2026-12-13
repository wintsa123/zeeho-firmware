// 功能：SysLanguageJap：读取 ItemStr。
// 名称：getItemStr
// 地址：0x6e620
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SysLanguageJap::getItemStr() */

SysLanguageJap * __thiscall SysLanguageJap::getItemStr(SysLanguageJap *this)

{
  QObject::tr((char *)this,"Japanese",0);
  return this;
}
