// 功能：析构 SetupAHDPAL 对象。
// 名称：~SetupAHDPAL
// 地址：0x72f78
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupAHDPAL::~SetupAHDPAL() */

SetupAHDPAL * __thiscall SetupAHDPAL::~SetupAHDPAL(SetupAHDPAL *this)

{
  *(undefined ***)this = &PTR__SetupAHDPAL_001879bc;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
