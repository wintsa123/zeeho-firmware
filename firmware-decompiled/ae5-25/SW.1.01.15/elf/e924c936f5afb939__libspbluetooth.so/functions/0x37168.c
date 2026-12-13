// 功能：构造 BnBlueToothCallback 对象。
// 名称：BnBlueToothCallback
// 地址：0x37168
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BnBlueToothCallback::BnBlueToothCallback() */

BnBlueToothCallback * __thiscall
spbt::BnBlueToothCallback::BnBlueToothCallback(BnBlueToothCallback *this)

{
  android::BnInterface<spbt::IBlueToothCallback>::BnInterface();
  *(undefined4 *)this = 0x5b288;
  *(undefined4 *)(this + 0x10) = 0x5b330;
  *(undefined4 *)(this + 4) = 0x5b2d0;
  return this;
}
