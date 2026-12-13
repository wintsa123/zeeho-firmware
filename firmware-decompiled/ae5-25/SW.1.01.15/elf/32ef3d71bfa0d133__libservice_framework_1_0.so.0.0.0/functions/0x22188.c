// 功能：构造 BpNotifierShell 对象。
// 名称：BpNotifierShell
// 地址：0x22188
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::BpNotifierShell::BpNotifierShell(android::sp<android::IBinder> const&) */

BpNotifierShell * __thiscall
accessory::BpNotifierShell::BpNotifierShell(BpNotifierShell *this,sp *param_1)

{
  undefined4 uVar1;
  int iVar2;

  android::BpInterface<accessory::INotifierShell>::BpInterface
            ((BpInterface<accessory::INotifierShell> *)this,param_1 + 4);
  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x38);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 0x40);
  return this;
}
