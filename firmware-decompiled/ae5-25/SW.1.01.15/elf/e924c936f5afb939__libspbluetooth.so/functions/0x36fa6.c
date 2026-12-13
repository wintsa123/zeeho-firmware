// 功能：析构 BpBlueTooth 对象。
// 名称：~BpBlueTooth
// 地址：0x36fa6
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* virtual thunk to spbt::BpBlueTooth::~BpBlueTooth() */

void __thiscall spbt::BpBlueTooth::~BpBlueTooth(BpBlueTooth *this)

{
  ~BpBlueTooth(this + *(int *)(*(int *)this + -0xc));
  return;
}
