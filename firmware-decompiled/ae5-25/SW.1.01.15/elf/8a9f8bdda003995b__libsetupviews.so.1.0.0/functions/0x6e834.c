// 功能：SetupGnUserUpdateSD1：读取 ItemStr。
// 名称：getItemStr
// 地址：0x6e834
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupGnUserUpdateSD1::getItemStr() */

SetupGnUserUpdateSD1 * __thiscall SetupGnUserUpdateSD1::getItemStr(SetupGnUserUpdateSD1 *this)

{
  QObject::tr((char *)this,"SD1",0);
  return this;
}
