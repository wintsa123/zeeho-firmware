// 功能：析构 IBlueToothCallback 对象。
// 名称：~IBlueToothCallback
// 地址：0x40eb4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to spbt::IBlueToothCallback::~IBlueToothCallback() */

void __thiscall spbt::IBlueToothCallback::~IBlueToothCallback(IBlueToothCallback *this)

{
  ~IBlueToothCallback(this + *(int *)(*(int *)this + -0xc));
  return;
}
