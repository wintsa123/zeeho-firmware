// 功能：构造 BpInterface 对象。
// 名称：BpInterface
// 地址：0x221ac
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* android::BpInterface<accessory::INotifierShell>::BpInterface(android::sp<android::IBinder>
   const&) */

sp * android::BpInterface<accessory::INotifierShell>::BpInterface(sp *param_1)

{
  accessory::INotifierShell::INotifierShell((INotifierShell *)param_1);
  android::BpRefBase::BpRefBase((BpRefBase *)(param_1 + 8),(sp *)&PTR_DAT_00037fd0);
  *(undefined4 *)param_1 = 0x37ff0;
  *(undefined4 *)(param_1 + 0x18) = 0x38058;
  *(undefined4 *)(param_1 + 4) = 0x38010;
  *(undefined4 *)(param_1 + 8) = 0x38028;
  return param_1;
}
