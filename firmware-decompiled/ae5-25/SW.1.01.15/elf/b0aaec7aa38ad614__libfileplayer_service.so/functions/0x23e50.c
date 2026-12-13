// 功能：BnFilePlayerCallback：处理 Transact 事件。
// 名称：onTransact
// 地址：0x23e50
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::BnFilePlayerCallback::onTransact(unsigned int, android::Parcel const&,
   android::Parcel*, unsigned int) */

undefined4
spfileplayer::BnFilePlayerCallback::onTransact
          (uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  code *pcVar9;

  uVar7 = param_1;
  switch(param_2) {
  case (Parcel *)0x1:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      return 0xffffffff;
    }
    uVar6 = android::Parcel::readInt32();
    uVar3 = android::Parcel::readInt32();
    pcVar9 = *(code **)(*(int *)param_1 + 0x10);
    goto LAB_00023e9c;
  case (Parcel *)0x2:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      return 0xffffffff;
    }
    uVar6 = android::Parcel::readInt32();
    uVar3 = android::Parcel::readInt32();
    pcVar9 = *(code **)(*(int *)param_1 + 0x14);
LAB_00023e9c:
    (*pcVar9)(param_1,uVar6,uVar3,pcVar9,uVar7,param_2);
    return 0;
  case (Parcel *)0x3:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      return 0xffffffff;
    }
    uVar6 = android::Parcel::readInt32();
    uVar3 = android::Parcel::readInt32();
    uVar4 = android::Parcel::readInt32();
    uVar2 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x18))(param_1,uVar6,uVar3,uVar4,uVar2);
    android::Parcel::writeInt32(param_4);
    return 0;
  case (Parcel *)0x4:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      return 0xffffffff;
    }
    uVar6 = android::Parcel::readInt32();
    uVar3 = android::Parcel::readInt32();
    uVar4 = android::Parcel::readInt32();
    puVar8 = operator_new__(8);
    pcVar9 = *(code **)(*(int *)param_1 + 0x1c);
    *puVar8 = uVar3;
    puVar8[1] = uVar4;
    (*pcVar9)(param_1,uVar6,puVar8);
    goto LAB_00023f4a;
  case (Parcel *)0x5:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      return 0xffffffff;
    }
    uVar6 = android::Parcel::readInt32();
    uVar7 = android::Parcel::readInt32();
    puVar8 = operator_new__(uVar7);
    android::Parcel::read(param_3,(uint)puVar8);
    uVar1 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x20))(param_1,uVar6,puVar8,uVar1,uVar7);
    break;
  case (Parcel *)0x6:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      return 0xffffffff;
    }
    uVar6 = android::Parcel::readInt32();
    uVar7 = android::Parcel::readInt32();
    puVar8 = operator_new__(uVar7);
    android::Parcel::read(param_3,(uint)puVar8);
    (**(code **)(*(int *)param_1 + 0x24))(param_1,uVar6,puVar8);
    break;
  default:
    __android_log_print(6,"FilePlayerServer","[%s:%d] Unknown code: 0x%x\n","onTransact",0xe8,
                        param_2,param_3);
    uVar6 = android::BBinder::onTransact(param_1 + 4,param_2,param_3,param_4);
    return uVar6;
  }
  android::Parcel::writeInt32(param_4);
LAB_00023f4a:
  operator_delete__(puVar8);
  return 0;
}
