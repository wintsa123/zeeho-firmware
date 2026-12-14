// 功能：实现 transact：处理相关业务逻辑；调用 android::BBinder::transact、Parcel::setDataPosition、Parcel::writeInt32，根据条件分支处理，返回处理结果。
// 名称：transact
// 地址：0x28f74
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BBinder::transact(unsigned int, android::Parcel const&, android::Parcel*, unsigned int)
    */

undefined4 __thiscall
android::BBinder::transact(BBinder *this,uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = param_1;
  Parcel::setDataPosition(param_2,0);
  if (param_1 == 0x5f504e47) {
    (**(code **)(*(int *)this + 0xc))(this);
    uVar1 = 0;
    Parcel::writeInt32((int)param_3);
  }
  else {
    uVar1 = (**(code **)(*(int *)this + 0x40))(this,param_1,param_2,param_3,param_4,uVar2);
  }
  if (param_3 != (Parcel *)0x0) {
    Parcel::setDataPosition(param_3,0);
  }
  return uVar1;
}
