// 功能：析构 SetupAEQ 对象。
// 名称：~SetupAEQ
// 地址：0x707a8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupAEQ::~SetupAEQ() */

SetupAEQ * __thiscall SetupAEQ::~SetupAEQ(SetupAEQ *this)

{
  ~SetupAEQ(this);
  operator_delete(this,0x18);
  return this;
}
