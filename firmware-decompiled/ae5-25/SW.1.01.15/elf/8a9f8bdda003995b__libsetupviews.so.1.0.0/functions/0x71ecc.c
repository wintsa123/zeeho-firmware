// 功能：MenuLanguageEn：读取 ItemStr。
// 名称：getItemStr
// 地址：0x71ecc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* MenuLanguageEn::getItemStr() */

MenuLanguageEn * __thiscall MenuLanguageEn::getItemStr(MenuLanguageEn *this)

{
  QObject::tr((char *)this,"English",0);
  return this;
}
