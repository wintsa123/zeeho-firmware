// 功能：构造 BpInterface 对象。
// 名称：BpInterface
// 地址：0x22c5c
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* android::BpInterface<accessory::IServiceShell>::BpInterface(android::sp<android::IBinder> const&)
    */

BpInterface<accessory::IServiceShell> * __thiscall
android::BpInterface<accessory::IServiceShell>::BpInterface
          (BpInterface<accessory::IServiceShell> *this,sp *param_1)

{
  undefined4 uVar1;
  int iVar2;

  accessory::IServiceShell::IServiceShell((IServiceShell *)this);
  android::BpRefBase::BpRefBase((BpRefBase *)(this + 4),param_1 + 0x14);
  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 0x20);
  return this;
}
