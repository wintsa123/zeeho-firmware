// 功能：析构 SetupBCMode6 对象。
// 名称：~SetupBCMode6
// 地址：0x742a0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBCMode6::~SetupBCMode6() */

SetupBCMode6 * __thiscall SetupBCMode6::~SetupBCMode6(SetupBCMode6 *this)

{
  ~SetupBCMode6(this);
  operator_delete(this,0x14);
  return this;
}
