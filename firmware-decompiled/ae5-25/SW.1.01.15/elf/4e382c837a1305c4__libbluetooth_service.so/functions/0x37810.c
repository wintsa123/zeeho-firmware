// 功能：析构 IBlueToothDataReceiver 对象。
// 名称：~IBlueToothDataReceiver
// 地址：0x37810
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00037702) */
/* WARNING: Removing unreachable block (ram,0x00037708) */
/* spbt::IBlueToothDataReceiver::~IBlueToothDataReceiver() */

IBlueToothDataReceiver * __thiscall
spbt::IBlueToothDataReceiver::~IBlueToothDataReceiver(IBlueToothDataReceiver *this)

{
  *(undefined4 *)this = 0x66158;
  *(undefined4 *)(this + 4) = 0x66188;
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}
