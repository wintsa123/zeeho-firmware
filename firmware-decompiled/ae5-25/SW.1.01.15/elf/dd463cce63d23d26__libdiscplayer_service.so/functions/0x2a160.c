// 功能：BnDiscPlayerCallback：处理 Transact 事件。
// 名称：onTransact
// 地址：0x2a160
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::BnDiscPlayerCallback::onTransact(unsigned int, android::Parcel const&,
   android::Parcel*, unsigned int) */

undefined4
spdiscplayer::BnDiscPlayerCallback::onTransact
          (uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  char *pcVar5;
  code *pcVar6;
  uint uVar7;
  undefined4 uVar8;
  Parcel *pPVar9;

  uVar7 = param_1;
  switch(param_2) {
  case (Parcel *)0x1:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    uVar2 = android::Parcel::readInt32();
    uVar8 = android::Parcel::readInt32();
    pcVar6 = *(code **)(*(int *)param_1 + 0x10);
    goto LAB_0002a1ae;
  case (Parcel *)0x2:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    uVar8 = android::Parcel::readInt32();
    uVar2 = android::Parcel::readInt32();
    uVar1 = android::Parcel::readInt32();
    pcVar6 = *(code **)(*(int *)param_1 + 0x14);
    break;
  case (Parcel *)0x3:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    uVar8 = android::Parcel::readInt32();
    uVar2 = android::Parcel::readInt32();
    uVar1 = android::Parcel::readInt32();
    pcVar6 = *(code **)(*(int *)param_1 + 0x18);
    break;
  case (Parcel *)0x4:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    uVar8 = android::Parcel::readInt32();
    uVar2 = android::Parcel::readInt32();
    uVar1 = android::Parcel::readInt32();
    pcVar6 = *(code **)(*(int *)param_1 + 0x1c);
    break;
  case (Parcel *)0x5:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    uVar8 = android::Parcel::readInt32();
    uVar2 = android::Parcel::readInt32();
    uVar1 = android::Parcel::readInt32();
    pcVar6 = *(code **)(*(int *)param_1 + 0x20);
    break;
  case (Parcel *)0x6:
    pPVar9 = param_3;
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    if (*(int *)(param_1 + 0x10) == 0) {
      __android_log_print(6,"DiscPlayerServer","[%s:%d] ERROR! CC Buffer not allocated!\n",
                          "onTransact",0xec,param_2,pPVar9);
      goto LAB_0002a292;
    }
    uVar2 = android::Parcel::readInt32();
    android::Parcel::read(param_3,*(uint *)(param_1 + 0x10));
    uVar8 = *(undefined4 *)(param_1 + 0x10);
    pcVar6 = *(code **)(*(int *)param_1 + 0x24);
LAB_0002a1ae:
    (*pcVar6)(param_1,uVar2,uVar8,pcVar6,uVar7);
    goto LAB_0002a292;
  case (Parcel *)0x7:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    iVar3 = android::Parcel::readInt32();
    if (iVar3 == 0) {
      if (*(int *)(param_1 + 0x10) == 0) {
        pvVar4 = malloc(0x288);
        *(void **)(param_1 + 0x10) = pvVar4;
        goto LAB_0002a292;
      }
      uVar8 = 0x109;
      pcVar5 = "[%s:%d] CC buffer alredy allocate.\n";
    }
    else {
      if (iVar3 != 1) goto LAB_0002a292;
      if (*(void **)(param_1 + 0x10) != (void *)0x0) {
        free(*(void **)(param_1 + 0x10));
        goto LAB_0002a292;
      }
      uVar8 = 0x112;
      pcVar5 = "[%s:%d] CC buffer is null.\n";
    }
    __android_log_print(5,"DiscPlayerServer",pcVar5,"onTransact",uVar8,param_2,param_3);
    goto LAB_0002a292;
  default:
    __android_log_print(6,"DiscPlayerServer","[%s:%d] Unknown code: 0x%x\n","onTransact",0x120,
                        param_2,param_3);
    uVar8 = android::BBinder::onTransact(param_1 + 4,param_2,param_3,param_4);
    return uVar8;
  }
  (*pcVar6)(param_1,uVar8,uVar2,uVar1);
LAB_0002a292:
  android::Parcel::writeInt32(param_4);
  return 0;
}
