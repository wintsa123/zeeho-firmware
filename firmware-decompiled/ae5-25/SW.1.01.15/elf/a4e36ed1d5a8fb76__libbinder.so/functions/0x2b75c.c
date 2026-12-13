// 功能：Parcel：写入 StrongBinder。
// 名称：writeStrongBinder
// 地址：0x2b75c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::writeStrongBinder(android::sp<android::IBinder> const&) */

undefined4 __thiscall android::Parcel::writeStrongBinder(Parcel *this,sp *param_1)

{
  undefined4 uVar1;
  Parcel *extraout_r3;
  sp *psStack_14;

  psStack_14 = param_1;
  ProcessState::self();
  uVar1 = flatten_binder((android *)&psStack_14,param_1,(sp *)this,extraout_r3);
  sp<android::ProcessState>::~sp((sp<android::ProcessState> *)&psStack_14);
  return uVar1;
}
