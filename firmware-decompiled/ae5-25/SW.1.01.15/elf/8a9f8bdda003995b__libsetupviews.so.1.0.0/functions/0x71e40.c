// 功能：SubtitleLanguageCh：读取 ItemStr。
// 名称：getItemStr
// 地址：0x71e40
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SubtitleLanguageCh::getItemStr() */

SubtitleLanguageCh * __thiscall SubtitleLanguageCh::getItemStr(SubtitleLanguageCh *this)

{
  QObject::tr((char *)this,"Chinese",0);
  return this;
}
