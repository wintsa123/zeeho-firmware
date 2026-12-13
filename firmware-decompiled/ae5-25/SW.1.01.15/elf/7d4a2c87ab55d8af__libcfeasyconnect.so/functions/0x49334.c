// 功能：析构 ImplicitRule 对象。
// 名称：~ImplicitRule
// 地址：0x49334
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* spappframework::ImplicitRule::~ImplicitRule() */

ImplicitRule * __thiscall spappframework::ImplicitRule::~ImplicitRule(ImplicitRule *this)

{
  QString::~QString((QString *)(this + 0xc));
  QString::~QString((QString *)this);
  return this;
}
