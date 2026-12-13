// 功能：SetupSDNTSC：读取 ItemStr。
// 名称：getItemStr
// 地址：0x73138
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupSDNTSC::getItemStr() */

SetupSDNTSC * __thiscall SetupSDNTSC::getItemStr(SetupSDNTSC *this)

{
  QObject::tr((char *)this,"SD NTSC",0);
  return this;
}
