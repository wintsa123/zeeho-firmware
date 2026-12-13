// 功能：BnLogService：处理 Transact 事件。
// 名称：onTransact
// 地址：0x16ef4
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to splog::BnLogService::onTransact(unsigned int, android::Parcel const&,
   android::Parcel*, unsigned int) */

void __thiscall
splog::BnLogService::onTransact
          (BnLogService *this,uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  onTransact((uint)(this + -4),(Parcel *)param_1,param_2,(uint)param_3);
  return;
}
