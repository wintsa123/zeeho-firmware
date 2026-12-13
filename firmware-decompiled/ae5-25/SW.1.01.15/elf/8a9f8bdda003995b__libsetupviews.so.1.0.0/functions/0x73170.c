// 功能：SetupAHDNTSC：读取 ItemStr。
// 名称：getItemStr
// 地址：0x73170
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupAHDNTSC::getItemStr() */

SetupAHDNTSC * __thiscall SetupAHDNTSC::getItemStr(SetupAHDNTSC *this)

{
  QObject::tr((char *)this,"AHD NTSC",0);
  return this;
}
