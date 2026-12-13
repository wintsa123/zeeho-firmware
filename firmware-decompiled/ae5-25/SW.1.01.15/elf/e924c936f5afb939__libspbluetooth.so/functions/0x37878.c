// 功能：构造 BpBlueToothImpl 对象。
// 名称：BpBlueToothImpl
// 地址：0x37878
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::BpBlueToothImpl(android::sp<android::IBinder> const&) */

BpBlueToothImpl * __thiscall
spbt::BpBlueToothImpl::BpBlueToothImpl(BpBlueToothImpl *this,sp *param_1)

{
  undefined4 uVar1;
  int iVar2;

  BpBlueTooth::BpBlueTooth((BpBlueTooth *)this,param_1 + 4);
  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x34);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 0x38);
  return this;
}
