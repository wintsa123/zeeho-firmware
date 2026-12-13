// 功能：构造 BpBlueTooth 对象。
// 名称：BpBlueTooth
// 地址：0x4ab98
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::BpBlueTooth(android::sp<android::IBinder> const&) */

BpBlueTooth * __thiscall spbt::BpBlueTooth::BpBlueTooth(BpBlueTooth *this,sp *param_1)

{
  android::RefBase::RefBase((RefBase *)(this + 0x14));
  android::BpInterface<spbt::IBlueTooth>::BpInterface
            ((BpInterface<spbt::IBlueTooth> *)this,(sp *)&PTR_DAT_00069750);
  *(undefined4 *)this = 0x69788;
  *(undefined4 *)(this + 0x14) = 0x69ae0;
  *(undefined4 *)(this + 4) = 0x69ab0;
  return this;
}
