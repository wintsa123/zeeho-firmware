// 功能：析构 SetupAHDNTSC 对象。
// 名称：~SetupAHDNTSC
// 地址：0x72f44
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupAHDNTSC::~SetupAHDNTSC() */

SetupAHDNTSC * __thiscall SetupAHDNTSC::~SetupAHDNTSC(SetupAHDNTSC *this)

{
  *(undefined ***)this = &PTR__SetupAHDNTSC_001879a8;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
