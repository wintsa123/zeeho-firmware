// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x39114
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::BnInterface<spbt::IBlueToothCallback>::~BnInterface() */

void __thiscall
android::BnInterface<spbt::IBlueToothCallback>::~BnInterface
          (BnInterface<spbt::IBlueToothCallback> *this)

{
  ~BnInterface(this + *(int *)(*(int *)this + -0xc));
  return;
}
