// 功能：构造 BpInterface 对象。
// 名称：BpInterface
// 地址：0x220ec
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* android::BpInterface<accessory::INotifierShell>::BpInterface(android::sp<android::IBinder>
   const&) */

BpInterface<accessory::INotifierShell> * __thiscall
android::BpInterface<accessory::INotifierShell>::BpInterface
          (BpInterface<accessory::INotifierShell> *this,sp *param_1)

{
  undefined4 uVar1;
  int iVar2;

  accessory::INotifierShell::INotifierShell((INotifierShell *)this);
  android::BpRefBase::BpRefBase((BpRefBase *)(this + 8),param_1 + 0x20);
  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x28);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 0x30);
  return this;
}
