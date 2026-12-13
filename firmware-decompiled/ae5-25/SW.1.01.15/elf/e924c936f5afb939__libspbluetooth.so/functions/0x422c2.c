// 功能：析构 BpBlueToothCallback 对象。
// 名称：~BpBlueToothCallback
// 地址：0x422c2
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* virtual thunk to spbt::BpBlueToothCallback::~BpBlueToothCallback() */

void __thiscall spbt::BpBlueToothCallback::~BpBlueToothCallback(BpBlueToothCallback *this)

{
  ~BpBlueToothCallback(this + *(int *)(*(int *)this + -0xc));
  return;
}
