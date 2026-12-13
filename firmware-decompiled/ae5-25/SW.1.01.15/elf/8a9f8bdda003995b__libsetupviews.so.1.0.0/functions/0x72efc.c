// 功能：析构 SetupSDNTSC 对象。
// 名称：~SetupSDNTSC
// 地址：0x72efc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupSDNTSC::~SetupSDNTSC() */

SetupSDNTSC * __thiscall SetupSDNTSC::~SetupSDNTSC(SetupSDNTSC *this)

{
  ~SetupSDNTSC(this);
  operator_delete(this,0x14);
  return this;
}
