// 功能：SetupMenuLanguage：读取 ItemStr。
// 名称：getItemStr
// 地址：0x71eb0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupMenuLanguage::getItemStr() */

SetupMenuLanguage * __thiscall SetupMenuLanguage::getItemStr(SetupMenuLanguage *this)

{
  QObject::tr((char *)this,"Menu Language",0);
  return this;
}
