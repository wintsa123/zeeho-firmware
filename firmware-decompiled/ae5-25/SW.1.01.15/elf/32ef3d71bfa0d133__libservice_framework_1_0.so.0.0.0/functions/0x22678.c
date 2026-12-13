// 功能：BnNotifierShell：处理 Transact 事件。
// 名称：onTransact
// 地址：0x22678
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* non-virtual thunk to accessory::BnNotifierShell::onTransact(unsigned int, android::Parcel const&,
   android::Parcel*, unsigned int) */

void __thiscall
accessory::BnNotifierShell::onTransact
          (BnNotifierShell *this,uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  onTransact((uint)(this + -8),(Parcel *)param_1,param_2,(uint)param_3);
  return;
}
