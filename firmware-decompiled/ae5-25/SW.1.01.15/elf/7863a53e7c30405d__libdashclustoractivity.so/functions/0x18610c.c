// 功能：析构 Upgrade 对象。
// 名称：~Upgrade
// 地址：0x18610c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Upgrade::~Upgrade() */

Upgrade * __thiscall Upgrade::~Upgrade(Upgrade *this)

{
  ~Upgrade(this);
  operator_delete(this,0xd0);
  return this;
}
