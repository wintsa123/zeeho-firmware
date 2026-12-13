// 功能：BnVideoIn：处理 Transact 事件。
// 名称：onTransact
// 地址：0x1b3ac
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::BnVideoIn::onTransact(unsigned int, android::Parcel const&, android::Parcel*, unsigned
   int) */

undefined4 videoin::BnVideoIn::onTransact(uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int **ppiVar4;
  undefined4 uVar5;
  code *pcVar6;
  bool bVar7;
  int *local_44;
  sp asStack_40 [4];
  int *local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  switch(param_2) {
  case (Parcel *)0x1:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    uVar5 = android::Parcel::readInt32();
    pcVar6 = *(code **)(*(int *)param_1 + 0x20);
    goto LAB_0001b516;
  case (Parcel *)0x2:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    uVar5 = android::Parcel::readInt32();
    pcVar6 = *(code **)(*(int *)param_1 + 0x24);
    goto LAB_0001b516;
  case (Parcel *)0x3:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    uVar5 = android::Parcel::readInt32();
    uVar1 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x28))(param_1,uVar5,uVar1);
    goto LAB_0001b43e;
  case (Parcel *)0x4:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    iVar3 = android::Parcel::readInt32();
    uVar5 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x2c))(param_1,iVar3 == 1,uVar5);
    goto LAB_0001b43e;
  case (Parcel *)0x5:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    uVar5 = android::Parcel::readInt32();
    pcVar6 = *(code **)(*(int *)param_1 + 0x30);
    goto LAB_0001b516;
  case (Parcel *)0x6:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    pcVar6 = *(code **)(*(int *)param_1 + 0x38);
    break;
  case (Parcel *)0x7:
    uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_3c = (int *)0x0;
    local_30 = 0;
    uStack_2c = uStack_38;
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    iVar3 = (**(code **)(*(int *)param_1 + 0x3c))(param_1,&local_3c);
    android::Parcel::writeInt32(param_4);
    if (iVar3 == 0) {
      android::Parcel::write((void *)param_4,(uint)&local_3c);
      return 0;
    }
    return 0;
  case (Parcel *)0x8:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    pcVar6 = *(code **)(*(int *)param_1 + 0x40);
    break;
  case (Parcel *)0x9:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    iVar3 = android::Parcel::readInt32();
    pcVar6 = *(code **)(*(int *)param_1 + 0x44);
    goto LAB_0001b664;
  case (Parcel *)0xa:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    iVar3 = android::Parcel::readInt32();
    pcVar6 = *(code **)(*(int *)param_1 + 0x48);
    goto LAB_0001b664;
  case (Parcel *)0xb:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    pcVar6 = *(code **)(*(int *)param_1 + 0x4c);
    break;
  case (Parcel *)0xc:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    uVar5 = android::Parcel::readInt32();
    uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_3c = (int *)0x0;
    local_30 = 0;
    uStack_2c = uStack_38;
    uStack_28 = uStack_34;
    (**(code **)(*(int *)param_1 + 0x50))(param_1,&local_3c,uVar5);
    android::Parcel::write((void *)param_4,(uint)&local_3c);
    goto LAB_0001b43e;
  case (Parcel *)0xd:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    ppiVar4 = &local_3c;
    android::Parcel::read(param_3,(uint)ppiVar4);
    bVar7 = false;
    pcVar6 = *(code **)(*(int *)param_1 + 0x54);
    goto LAB_0001b6fe;
  case (Parcel *)0xe:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    pcVar6 = *(code **)(*(int *)param_1 + 0x58);
    break;
  case (Parcel *)0xf:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    iVar3 = android::Parcel::readInt32();
    pcVar6 = *(code **)(*(int *)param_1 + 0x60);
    goto LAB_0001b664;
  case (Parcel *)0x10:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    pcVar6 = *(code **)(*(int *)param_1 + 0x34);
    break;
  case (Parcel *)0x11:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    pcVar6 = *(code **)(*(int *)param_1 + 100);
    break;
  case (Parcel *)0x12:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    pcVar6 = *(code **)(*(int *)param_1 + 0x68);
    break;
  case (Parcel *)0x13:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    pcVar6 = *(code **)(*(int *)param_1 + 0x6c);
    break;
  case (Parcel *)0x14:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    iVar3 = android::Parcel::readInt32();
    pcVar6 = *(code **)(*(int *)param_1 + 0x70);
    goto LAB_0001b664;
  case (Parcel *)0x15:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    pcVar6 = *(code **)(*(int *)param_1 + 0x74);
    break;
  case (Parcel *)0x16:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    iVar3 = android::Parcel::readInt32();
    pcVar6 = *(code **)(*(int *)param_1 + 0x78);
LAB_0001b664:
    (*pcVar6)(param_1,iVar3 == 1);
    goto LAB_0001b43e;
  case (Parcel *)0x17:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    uVar5 = android::Parcel::readInt32();
    pcVar6 = *(code **)(*(int *)param_1 + 0x7c);
    goto LAB_0001b516;
  case (Parcel *)0x18:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    pcVar6 = *(code **)(*(int *)param_1 + 0x80);
    break;
  case (Parcel *)0x19:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    ppiVar4 = (int **)android::Parcel::readInt32();
    iVar3 = android::Parcel::readInt32();
    pcVar6 = *(code **)(*(int *)param_1 + 0x84);
    bVar7 = iVar3 == 1;
LAB_0001b6fe:
    (*pcVar6)(param_1,ppiVar4,bVar7);
    goto LAB_0001b43e;
  case (Parcel *)0x1a:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    (**(code **)(*(int *)param_1 + 0x88))(param_1,&local_3c);
    android::Parcel::writeInt32(param_4);
    goto LAB_0001b43e;
  case (Parcel *)0x1b:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    uVar5 = android::Parcel::readInt32();
    uVar1 = android::Parcel::readInt32();
    uVar2 = android::Parcel::readInt32();
    pcVar6 = *(code **)(*(int *)param_1 + 0x10);
    goto LAB_0001b434;
  case (Parcel *)0x1c:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    uVar5 = android::Parcel::readInt32();
    uVar1 = android::Parcel::readInt32();
    uVar2 = android::Parcel::readInt32();
    pcVar6 = *(code **)(*(int *)param_1 + 0x14);
LAB_0001b434:
    (*pcVar6)(param_1,uVar5,uVar1,uVar2);
    goto LAB_0001b43e;
  case (Parcel *)0x1d:
    local_44 = (int *)0x0;
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      android::sp<videoin::IVideoInCallback>::~sp((sp<videoin::IVideoInCallback> *)&local_44);
      return 0xffffffff;
    }
    uVar5 = android::Parcel::readInt32();
    android::Parcel::readStrongBinder();
    IVideoInCallback::asInterface((IVideoInCallback *)&local_3c,asStack_40);
    if (local_3c != (int *)0x0) {
      android::RefBase::incStrong((void *)(*(int *)(*local_3c + -0xc) + (int)local_3c));
    }
    if (local_44 != (int *)0x0) {
      android::RefBase::decStrong((void *)(*(int *)(*local_44 + -0xc) + (int)local_44));
    }
    local_44 = local_3c;
    android::sp<videoin::IVideoInCallback>::~sp((sp<videoin::IVideoInCallback> *)&local_3c);
    android::sp<android::IBinder>::~sp((sp<android::IBinder> *)asStack_40);
    (**(code **)(*(int *)param_1 + 0x18))(param_1,uVar5,(sp<videoin::IVideoInCallback> *)&local_44);
    android::Parcel::writeInt32(param_4);
    android::sp<videoin::IVideoInCallback>::~sp((sp<videoin::IVideoInCallback> *)&local_44);
    return 0;
  case (Parcel *)0x1e:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    uVar5 = android::Parcel::readInt32();
    pcVar6 = *(code **)(*(int *)param_1 + 0x1c);
LAB_0001b516:
    (*pcVar6)(param_1,uVar5);
    goto LAB_0001b43e;
  default:
    __android_log_print(6,&DAT_0001dbfe,"[%s:%d] Unknown code: 0x%x\n","onTransact",0x489,param_2);
    uVar5 = android::BBinder::onTransact(param_1 + 4,param_2,param_3,param_4);
    return uVar5;
  }
  (*pcVar6)(param_1);
LAB_0001b43e:
  android::Parcel::writeInt32(param_4);
  return 0;
}
