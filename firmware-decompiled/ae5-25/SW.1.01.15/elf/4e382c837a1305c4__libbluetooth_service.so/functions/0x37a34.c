// 功能：构造 BpBlueToothDataReceiver 对象。
// 名称：BpBlueToothDataReceiver
// 地址：0x37a34
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothDataReceiver::BpBlueToothDataReceiver(android::sp<android::IBinder> const&) */

BpBlueToothDataReceiver * __thiscall
spbt::BpBlueToothDataReceiver::BpBlueToothDataReceiver(BpBlueToothDataReceiver *this,sp *param_1)

{
  undefined4 uVar1;
  int iVar2;

  android::BpInterface<spbt::IBlueToothDataReceiver>::BpInterface
            ((BpInterface<spbt::IBlueToothDataReceiver> *)this,param_1 + 4);
  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x28);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 0x2c);
  return this;
}
