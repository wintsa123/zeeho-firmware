// 功能：SetupSDPAL：读取 ItemStr。
// 名称：getItemStr
// 地址：0x73154
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupSDPAL::getItemStr() */

SetupSDPAL * __thiscall SetupSDPAL::getItemStr(SetupSDPAL *this)

{
  QObject::tr((char *)this,"SD PAL",0);
  return this;
}
