// 功能：析构 SystemUpgrade 对象。
// 名称：~SystemUpgrade
// 地址：0x1859b0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SystemUpgrade::~SystemUpgrade() */

SystemUpgrade * __thiscall SystemUpgrade::~SystemUpgrade(SystemUpgrade *this)

{
  ~SystemUpgrade(this);
  operator_delete(this,0xb0);
  return this;
}
