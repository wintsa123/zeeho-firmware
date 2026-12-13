// 功能：AudioLanguageCh：读取 ItemStr。
// 名称：getItemStr
// 地址：0x71e94
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioLanguageCh::getItemStr() */

AudioLanguageCh * __thiscall AudioLanguageCh::getItemStr(AudioLanguageCh *this)

{
  QObject::tr((char *)this,"Chinese",0);
  return this;
}
