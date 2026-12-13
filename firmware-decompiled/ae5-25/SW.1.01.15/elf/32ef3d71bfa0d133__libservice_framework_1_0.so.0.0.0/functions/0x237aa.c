// 功能：析构 BnServiceShell 对象。
// 名称：~BnServiceShell
// 地址：0x237aa
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::BnServiceShell::~BnServiceShell() */

BnServiceShell * __thiscall accessory::BnServiceShell::~BnServiceShell(BnServiceShell *this)

{
  ~BnServiceShell(this);
  operator_delete(this,0x24);
  return this;
}
