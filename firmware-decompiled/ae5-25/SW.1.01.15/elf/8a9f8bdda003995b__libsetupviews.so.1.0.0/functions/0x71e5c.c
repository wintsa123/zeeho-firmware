// 功能：SetupAudioLanguage：读取 ItemStr。
// 名称：getItemStr
// 地址：0x71e5c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupAudioLanguage::getItemStr() */

SetupAudioLanguage * __thiscall SetupAudioLanguage::getItemStr(SetupAudioLanguage *this)

{
  QObject::tr((char *)this,"Audio Language",0);
  return this;
}
