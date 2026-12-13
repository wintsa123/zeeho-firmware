// 功能：构造 BpDispControl 对象。
// 名称：BpDispControl
// 地址：0x1fedc
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* BpDispControl::BpDispControl(android::sp<android::IBinder> const&) */

BpDispControl * __thiscall BpDispControl::BpDispControl(BpDispControl *this,sp *param_1)

{
  undefined4 uVar1;
  int iVar2;

  android::BpInterface<dispctrl::IDispControl>::BpInterface
            ((BpInterface<dispctrl::IDispControl> *)this,param_1 + 4);
  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x28);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 0x2c);
  return this;
}
