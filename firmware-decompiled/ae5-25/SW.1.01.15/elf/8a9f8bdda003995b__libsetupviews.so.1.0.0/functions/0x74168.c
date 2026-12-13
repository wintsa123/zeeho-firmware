// 功能：析构 SetupBCMode1 对象。
// 名称：~SetupBCMode1
// 地址：0x74168
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBCMode1::~SetupBCMode1() */

SetupBCMode1 * __thiscall SetupBCMode1::~SetupBCMode1(SetupBCMode1 *this)

{
  ~SetupBCMode1(this);
  operator_delete(this,0x14);
  return this;
}
