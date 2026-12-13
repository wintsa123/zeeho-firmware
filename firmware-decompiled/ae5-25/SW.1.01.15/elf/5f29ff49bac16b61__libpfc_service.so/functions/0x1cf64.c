// 功能：BnPlfCtrlCallback：处理 Transact 事件。
// 名称：onTransact
// 地址：0x1cf64
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::BnPlfCtrlCallback::onTransact(unsigned int, android::Parcel const&, android::Parcel*,
   unsigned int) */

undefined4
spplfctrl::BnPlfCtrlCallback::onTransact(uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  if (param_2 == (Parcel *)0x1) {
    uVar3 = param_1;
    iVar1 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    uVar2 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x10))
              (param_1,uVar2,0,*(code **)(*(int *)param_1 + 0x10),uVar3,param_2);
  }
  else {
    if (param_2 != (Parcel *)0x2) {
      __android_log_print(6,"IPlfCtrlCallback","[%s:%d] Unknown code: 0x%x\n","onTransact",0x42,
                          param_2,param_3);
      uVar2 = android::BBinder::onTransact(param_1 + 4,param_2,param_3,param_4);
      return uVar2;
    }
    iVar1 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    uVar2 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x14))(param_1,uVar2);
    android::Parcel::writeInt32(param_4);
  }
  return 0;
}
