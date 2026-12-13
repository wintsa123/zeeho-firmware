// 功能：BnBlueToothCallbackImpl：处理 Transact 事件。
// 名称：onTransact
// 地址：0x41ed0
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to spbt::BnBlueToothCallbackImpl::onTransact(unsigned int, android::Parcel
   const&, android::Parcel*, unsigned int) */

void __thiscall
spbt::BnBlueToothCallbackImpl::onTransact
          (BnBlueToothCallbackImpl *this,uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  onTransact((uint)(this + -4),(Parcel *)param_1,param_2,(uint)param_3);
  return;
}
