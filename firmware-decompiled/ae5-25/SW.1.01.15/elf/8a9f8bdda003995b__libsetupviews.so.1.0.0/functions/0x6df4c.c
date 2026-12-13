// 功能：析构 SysLanguageCh 对象。
// 名称：~SysLanguageCh
// 地址：0x6df4c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SysLanguageCh::~SysLanguageCh() */

SysLanguageCh * __thiscall SysLanguageCh::~SysLanguageCh(SysLanguageCh *this)

{
  ~SysLanguageCh(this);
  operator_delete(this,0x14);
  return this;
}
