// 功能：析构 BnBlueTooth 对象。
// 名称：~BnBlueTooth
// 地址：0x221d4
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BnBlueTooth::~BnBlueTooth() */

BnBlueTooth * __thiscall spbt::BnBlueTooth::~BnBlueTooth(BnBlueTooth *this)

{
  ~BnBlueTooth(this);
  operator_delete(this,0x30);
  return this;
}
