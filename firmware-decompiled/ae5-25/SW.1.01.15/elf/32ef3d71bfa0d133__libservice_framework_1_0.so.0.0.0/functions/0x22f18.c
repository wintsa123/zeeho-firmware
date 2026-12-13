// 功能：构造 BpServiceShell 对象。
// 名称：BpServiceShell
// 地址：0x22f18
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::BpServiceShell::BpServiceShell(android::sp<android::IBinder> const&,
   android::sp<accessory::ServiceProtocol>&) */

BpServiceShell * __thiscall
accessory::BpServiceShell::BpServiceShell(BpServiceShell *this,sp *param_1,sp *param_2)

{
  undefined4 uVar1;
  sp *in_r3;
  int iVar2;

  android::BpInterface<accessory::IServiceShell>::BpInterface
            ((BpInterface<accessory::IServiceShell> *)this,param_1 + 4);
  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x28);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 0x2c);
  android::sp<accessory::ServiceProtocol>::sp((sp<accessory::ServiceProtocol> *)(this + 0x14),in_r3)
  ;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  return this;
}
