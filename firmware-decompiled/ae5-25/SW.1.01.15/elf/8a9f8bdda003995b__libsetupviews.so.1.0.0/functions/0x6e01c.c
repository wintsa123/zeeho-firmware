// 功能：析构 SysLanguageFrench 对象。
// 名称：~SysLanguageFrench
// 地址：0x6e01c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SysLanguageFrench::~SysLanguageFrench() */

SysLanguageFrench * __thiscall SysLanguageFrench::~SysLanguageFrench(SysLanguageFrench *this)

{
  ~SysLanguageFrench(this);
  operator_delete(this,0x14);
  return this;
}
