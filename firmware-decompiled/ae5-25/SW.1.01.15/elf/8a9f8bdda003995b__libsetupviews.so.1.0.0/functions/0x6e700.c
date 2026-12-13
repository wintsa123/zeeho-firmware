// 功能：SysLanguageThai：读取 ItemStr。
// 名称：getItemStr
// 地址：0x6e700
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SysLanguageThai::getItemStr() */

SysLanguageThai * __thiscall SysLanguageThai::getItemStr(SysLanguageThai *this)

{
  QObject::tr((char *)this,"Thai",0);
  return this;
}
