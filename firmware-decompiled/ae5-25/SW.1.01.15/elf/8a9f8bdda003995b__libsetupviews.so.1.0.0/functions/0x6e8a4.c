// 功能：SetupSysLanguage：读取 ItemStr。
// 名称：getItemStr
// 地址：0x6e8a4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupSysLanguage::getItemStr() */

SetupSysLanguage * __thiscall SetupSysLanguage::getItemStr(SetupSysLanguage *this)

{
  QObject::tr((char *)this,"Language",0);
  return this;
}
