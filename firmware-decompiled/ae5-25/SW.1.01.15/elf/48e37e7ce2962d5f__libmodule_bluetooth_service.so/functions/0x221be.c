// 功能：析构 BnBlueTooth 对象。
// 名称：~BnBlueTooth
// 地址：0x221be
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to spbt::BnBlueTooth::~BnBlueTooth() */

void __thiscall spbt::BnBlueTooth::~BnBlueTooth(BnBlueTooth *this)

{
  ~BnBlueTooth(this + *(int *)(*(int *)this + -0xc));
  return;
}
