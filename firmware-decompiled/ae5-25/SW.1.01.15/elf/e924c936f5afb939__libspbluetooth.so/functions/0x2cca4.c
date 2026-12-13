// 功能：BnInterface：处理 AsBinder 事件。
// 名称：onAsBinder
// 地址：0x2cca4
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<spbt::IBlueToothCallback>::onAsBinder() */

BnInterface<spbt::IBlueToothCallback> * __thiscall
android::BnInterface<spbt::IBlueToothCallback>::onAsBinder
          (BnInterface<spbt::IBlueToothCallback> *this)

{
  return this + 4;
}
