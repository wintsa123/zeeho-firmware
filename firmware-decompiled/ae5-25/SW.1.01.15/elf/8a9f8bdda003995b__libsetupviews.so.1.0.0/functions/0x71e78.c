// 功能：AudioLanguageEn：读取 ItemStr。
// 名称：getItemStr
// 地址：0x71e78
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioLanguageEn::getItemStr() */

AudioLanguageEn * __thiscall AudioLanguageEn::getItemStr(AudioLanguageEn *this)

{
  QObject::tr((char *)this,"English",0);
  return this;
}
