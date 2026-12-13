// 功能：构造 IBlueToothDataReceiver 对象。
// 名称：IBlueToothDataReceiver
// 地址：0x376c8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::IBlueToothDataReceiver::IBlueToothDataReceiver() */

IBlueToothDataReceiver * __thiscall
spbt::IBlueToothDataReceiver::IBlueToothDataReceiver(IBlueToothDataReceiver *this)

{
  android::IInterface::IInterface((IInterface *)this);
  *(undefined4 *)this = 0x66158;
  *(undefined4 *)(this + 4) = 0x66188;
  return this;
}
