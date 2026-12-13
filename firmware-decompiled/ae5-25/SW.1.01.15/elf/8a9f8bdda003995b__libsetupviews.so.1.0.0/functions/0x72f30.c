// 功能：析构 SetupSDPAL 对象。
// 名称：~SetupSDPAL
// 地址：0x72f30
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupSDPAL::~SetupSDPAL() */

SetupSDPAL * __thiscall SetupSDPAL::~SetupSDPAL(SetupSDPAL *this)

{
  ~SetupSDPAL(this);
  operator_delete(this,0x14);
  return this;
}
