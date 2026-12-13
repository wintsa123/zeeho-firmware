// 功能：析构 BnNotifierShell 对象。
// 名称：~BnNotifierShell
// 地址：0x22738
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::BnNotifierShell::~BnNotifierShell() */

BnNotifierShell * __thiscall accessory::BnNotifierShell::~BnNotifierShell(BnNotifierShell *this)

{
  ~BnNotifierShell(this);
  operator_delete(this,0x24);
  return this;
}
