// 功能：构造 BpBlueToothDataReceiver 对象。
// 名称：BpBlueToothDataReceiver
// 地址：0x379e0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothDataReceiver::BpBlueToothDataReceiver(android::sp<android::IBinder> const&) */

BpBlueToothDataReceiver * __thiscall
spbt::BpBlueToothDataReceiver::BpBlueToothDataReceiver(BpBlueToothDataReceiver *this,sp *param_1)

{
  android::RefBase::RefBase((RefBase *)(this + 0x14));
  android::BpInterface<spbt::IBlueToothDataReceiver>::BpInterface
            ((BpInterface<spbt::IBlueToothDataReceiver> *)this,(sp *)&PTR_DAT_00066120);
  *(undefined4 *)this = 0x66258;
  *(undefined4 *)(this + 0x14) = 0x662a8;
  *(undefined4 *)(this + 4) = 0x66278;
  return this;
}
