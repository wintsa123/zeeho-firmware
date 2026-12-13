// 功能：BnPlatformControl：处理 Transact 事件。
// 名称：onTransact
// 地址：0x1f464
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::BnPlatformControl::onTransact(unsigned int, android::Parcel const&, android::Parcel*,
   unsigned int) */

undefined4
spplfctrl::BnPlatformControl::onTransact(uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  undefined1 uVar1;
  int **__s;
  undefined4 uVar2;
  size_t sVar3;
  void *pvVar4;
  undefined4 *__s_00;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  int iVar9;
  code *pcVar10;
  int *local_30;
  sp local_2c [4];
  int *local_28;
  undefined2 local_24;

  switch(param_2) {
  case (Parcel *)0x1:
    iVar6 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    uVar2 = android::Parcel::readInt32();
    uVar7 = android::Parcel::readInt32();
    uVar5 = android::Parcel::readInt32();
    pcVar10 = *(code **)(*(int *)param_1 + 0x10);
    goto LAB_0001f522;
  case (Parcel *)0x2:
    iVar6 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    uVar2 = android::Parcel::readInt32();
    uVar7 = android::Parcel::readInt32();
    uVar5 = android::Parcel::readInt32();
    pcVar10 = *(code **)(*(int *)param_1 + 0x14);
    goto LAB_0001f522;
  case (Parcel *)0x3:
    local_30 = (int *)0x0;
    iVar6 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar6 == 0) {
      android::sp<spplfctrl::IPlfCtrlCallback>::~sp((sp<spplfctrl::IPlfCtrlCallback> *)&local_30);
      return 0xffffffff;
    }
    uVar7 = android::Parcel::readInt32();
    android::Parcel::readStrongBinder();
    IPlfCtrlCallback::asInterface((IPlfCtrlCallback *)&local_28,local_2c);
    if (local_28 != (int *)0x0) {
      android::RefBase::incStrong((void *)(*(int *)(*local_28 + -0xc) + (int)local_28));
    }
    if (local_30 != (int *)0x0) {
      android::RefBase::decStrong((void *)(*(int *)(*local_30 + -0xc) + (int)local_30));
    }
    local_30 = local_28;
    android::sp<spplfctrl::IPlfCtrlCallback>::~sp((sp<spplfctrl::IPlfCtrlCallback> *)&local_28);
    android::sp<android::IBinder>::~sp((sp<android::IBinder> *)local_2c);
    (**(code **)(*(int *)param_1 + 0x18))
              (param_1,uVar7,(sp<spplfctrl::IPlfCtrlCallback> *)&local_30);
    android::Parcel::writeInt32(param_4);
    android::sp<spplfctrl::IPlfCtrlCallback>::~sp((sp<spplfctrl::IPlfCtrlCallback> *)&local_30);
    return 0;
  case (Parcel *)0x4:
    iVar6 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    uVar7 = android::Parcel::readInt32();
    pcVar10 = *(code **)(*(int *)param_1 + 0x1c);
    goto LAB_0001f5f8;
  case (Parcel *)0x5:
    iVar6 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    pcVar10 = *(code **)(*(int *)param_1 + 0x20);
    break;
  case (Parcel *)0x6:
    iVar6 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    uVar7 = android::Parcel::readInt32();
    uVar5 = android::Parcel::readInt32();
    pcVar10 = *(code **)(*(int *)param_1 + 0x24);
    goto LAB_0001f63a;
  case (Parcel *)0x7:
    iVar6 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    uVar7 = android::Parcel::readInt32();
    pcVar10 = *(code **)(*(int *)param_1 + 0x28);
    goto LAB_0001f5f8;
  case (Parcel *)0x8:
    iVar6 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    uVar7 = android::Parcel::readInt32();
    uVar5 = android::Parcel::readInt32();
    sVar3 = android::Parcel::readInt32();
    __s_00 = malloc(sVar3);
    if (__s_00 == (undefined4 *)0x0) {
      uVar7 = 0x3a8;
      pcVar8 = "[%s:%d] Failed to malloc \'pBuffers\' with size=%d!\n";
LAB_0001f6a8:
      __android_log_print(6,&DAT_000233d8,pcVar8,"onTransact",uVar7,sVar3);
      goto LAB_0001f78a;
    }
    android::Parcel::read(param_3,(uint)__s_00);
    (**(code **)(*(int *)param_1 + 0x2c))(param_1,uVar7,uVar5,__s_00,sVar3);
    goto LAB_0001f6ce;
  case (Parcel *)0x9:
    iVar6 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    uVar7 = android::Parcel::readInt32();
    uVar5 = android::Parcel::readInt32();
    sVar3 = android::Parcel::readInt32();
    __s_00 = malloc(sVar3);
    if (__s_00 == (undefined4 *)0x0) {
      __android_log_print(6,&DAT_000233d8,"[%s:%d] Failed to malloc \'pBuffer\' with size=%d!\n",
                          "onTransact",0x3c3,sVar3);
LAB_0001f724:
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    (**(code **)(*(int *)param_1 + 0x30))(param_1,uVar7,uVar5,__s_00,sVar3);
    android::Parcel::write((void *)param_4,(uint)__s_00);
    goto LAB_0001f750;
  case (Parcel *)0xa:
    iVar6 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    uVar7 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x34))(param_1,uVar7,&local_28);
    android::Parcel::write((void *)param_4,(uint)&local_28);
    goto LAB_0001f78a;
  case (Parcel *)0xb:
    iVar6 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    uVar7 = android::Parcel::readInt32();
    pcVar10 = *(code **)(*(int *)param_1 + 0x38);
LAB_0001f5f8:
    (*pcVar10)(param_1,uVar7);
    goto LAB_0001f78a;
  case (Parcel *)0xc:
    iVar6 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    pcVar10 = *(code **)(*(int *)param_1 + 0x60);
    break;
  case (Parcel *)0xd:
    iVar6 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    pcVar10 = *(code **)(*(int *)param_1 + 0x3c);
    break;
  case (Parcel *)0xe:
    iVar6 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    pcVar10 = *(code **)(*(int *)param_1 + 0x40);
    goto LAB_0001f7e8;
  case (Parcel *)0xf:
    iVar6 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    pcVar10 = *(code **)(*(int *)param_1 + 0x44);
    break;
  case (Parcel *)0x10:
    iVar6 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    pcVar10 = *(code **)(*(int *)param_1 + 0x48);
    goto LAB_0001f7e8;
  case (Parcel *)0x11:
    iVar6 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    pcVar10 = *(code **)(*(int *)param_1 + 0x4c);
    break;
  case (Parcel *)0x12:
    iVar6 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    pcVar10 = *(code **)(*(int *)param_1 + 0x50);
LAB_0001f7e8:
    __s = (int **)(*pcVar10)(param_1);
    if (__s == (int **)0x0) {
      __s = (int **)0x0;
    }
    else {
      strlen((char *)__s);
    }
LAB_0001f7fe:
    android::Parcel::write((void *)param_4,(uint)__s);
    return 0;
  case (Parcel *)0x13:
    iVar6 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    iVar6 = android::Parcel::readInt32();
    __s_00 = malloc(iVar6 + 1);
    if (__s_00 == (undefined4 *)0x0) {
      uVar7 = 0x44d;
LAB_0001f892:
      __android_log_print(6,&DAT_000233d8,"[%s:%d] Failed to malloc \'path\' with len=%d!\n",
                          "onTransact",uVar7,iVar6);
      return 0;
    }
    android::Parcel::read(param_3,(uint)__s_00);
    *(undefined1 *)((int)__s_00 + iVar6) = 0;
    pvVar4 = malloc(0x40);
    if (pvVar4 != (void *)0x0) {
      pcVar10 = *(code **)(*(int *)param_1 + 0x54);
LAB_0001f8e4:
      (*pcVar10)(param_1,iVar6,__s_00,pvVar4);
      android::Parcel::write((void *)param_4,(uint)pvVar4);
      android::Parcel::writeInt32(param_4);
      free(pvVar4);
LAB_0001f908:
      free(__s_00);
      return 0;
    }
    uVar7 = 0x455;
    goto LAB_0001f8d0;
  case (Parcel *)0x14:
    iVar6 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    iVar6 = android::Parcel::readInt32();
    __s_00 = malloc(iVar6 + 1);
    if (__s_00 == (undefined4 *)0x0) {
      uVar7 = 0x470;
      goto LAB_0001f892;
    }
    android::Parcel::read(param_3,(uint)__s_00);
    *(undefined1 *)((int)__s_00 + iVar6) = 0;
    pvVar4 = malloc(0x40);
    if (pvVar4 != (void *)0x0) {
      pcVar10 = *(code **)(*(int *)param_1 + 0x58);
      goto LAB_0001f8e4;
    }
    uVar7 = 0x478;
LAB_0001f8d0:
    __android_log_print(6,&DAT_000233d8,"[%s:%d] Failed to malloc \'vbuffer\' with size=%zd!\n",
                        "onTransact",uVar7,0x40);
    goto LAB_0001f8d8;
  case (Parcel *)0x15:
    iVar6 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    iVar6 = android::Parcel::readInt32();
    __s_00 = malloc(iVar6 + 1);
    if (__s_00 == (undefined4 *)0x0) {
      uVar7 = 0x492;
      goto LAB_0001f892;
    }
    android::Parcel::read(param_3,(uint)__s_00);
    iVar9 = *(int *)param_1;
    *(undefined1 *)((int)__s_00 + iVar6) = 0;
    (**(code **)(iVar9 + 0x5c))(param_1,iVar6,__s_00);
    android::Parcel::writeInt32(param_4);
    goto LAB_0001f908;
  case (Parcel *)0x16:
    iVar6 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    pcVar10 = *(code **)(*(int *)param_1 + 100);
    break;
  case (Parcel *)0x17:
    iVar6 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    uVar2 = android::Parcel::readInt32();
    uVar7 = android::Parcel::readInt32();
    uVar5 = android::Parcel::readInt32();
    pcVar10 = *(code **)(*(int *)param_1 + 0x68);
    goto LAB_0001f522;
  case (Parcel *)0x18:
    local_28 = (int *)0x0;
    iVar6 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    uVar7 = android::Parcel::readInt32();
    iVar6 = (**(code **)(*(int *)param_1 + 0x6c))(param_1,uVar7,&local_28);
    goto LAB_0001fa56;
  case (Parcel *)0x19:
    iVar6 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    android::Parcel::readFloat();
    (**(code **)(*(int *)param_1 + 0x70))(param_1);
    goto LAB_0001f78a;
  case (Parcel *)0x1a:
    iVar6 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    uVar7 = android::Parcel::readInt32();
    uVar5 = android::Parcel::readInt32();
    pcVar10 = *(code **)(*(int *)param_1 + 0x74);
    goto LAB_0001f63a;
  case (Parcel *)0x1b:
    iVar6 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    __s_00 = malloc(0x10);
    if (__s_00 == (undefined4 *)0x0) goto LAB_0001f78a;
    iVar6 = *(int *)param_1;
    *__s_00 = 0;
    __s_00[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    __s_00[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    __s_00[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar6 = (**(code **)(iVar6 + 0x78))(param_1,__s_00);
    if (iVar6 == 0) {
      android::Parcel::writeInt32(param_4);
      goto LAB_0001fae8;
    }
LAB_0001f750:
    android::Parcel::writeInt32(param_4);
    goto LAB_0001f8d8;
  case (Parcel *)0x1c:
    local_28 = (int *)0x0;
    local_24 = 0;
    iVar6 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    __s = &local_28;
    iVar6 = (**(code **)(*(int *)param_1 + 0x7c))(param_1,__s);
    if (iVar6 == 0) {
      android::Parcel::writeInt32(param_4);
      goto LAB_0001f7fe;
    }
    goto LAB_0001f78a;
  case (Parcel *)0x1d:
    iVar6 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    pcVar10 = *(code **)(*(int *)param_1 + 0x80);
    break;
  case (Parcel *)0x1e:
    iVar6 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    pcVar10 = *(code **)(*(int *)param_1 + 0x84);
    break;
  case (Parcel *)0x1f:
    local_28 = (int *)((uint)local_28._1_3_ << 8);
    iVar6 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    uVar7 = android::Parcel::readInt32();
    iVar6 = (**(code **)(*(int *)param_1 + 0x88))(param_1,uVar7,&local_28);
    android::Parcel::writeInt32(param_4);
    goto joined_r0x0001fb8a;
  case (Parcel *)0x20:
    local_28 = (int *)0x0;
    iVar6 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    uVar7 = android::Parcel::readInt32();
    uVar5 = android::Parcel::readInt32();
    iVar6 = (**(code **)(*(int *)param_1 + 0x8c))(param_1,uVar7,uVar5,&local_28);
LAB_0001fa56:
    android::Parcel::writeInt32(param_4);
joined_r0x0001fb8a:
    if (iVar6 != 0) {
      return 0;
    }
    goto LAB_0001f78a;
  case (Parcel *)0x21:
    iVar6 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    uVar7 = android::Parcel::readInt32();
    iVar6 = android::Parcel::readInt32();
    __s_00 = malloc(iVar6 + 1U);
    if (__s_00 == (undefined4 *)0x0) goto LAB_0001f78a;
    memset(__s_00,0,iVar6 + 1U);
    iVar6 = (**(code **)(*(int *)param_1 + 0x90))(param_1,uVar7,iVar6,__s_00);
    android::Parcel::writeInt32(param_4);
    if (iVar6 != 0) goto LAB_0001f8d8;
LAB_0001fae8:
    android::Parcel::write((void *)param_4,(uint)__s_00);
    goto LAB_0001f8d8;
  case (Parcel *)0x22:
    iVar6 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    uVar7 = android::Parcel::readInt32();
    iVar6 = android::Parcel::readInt32();
    pcVar10 = *(code **)(*(int *)param_1 + 0x94);
    goto LAB_0001fc48;
  case (Parcel *)0x23:
    iVar6 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    uVar7 = android::Parcel::readInt32();
    uVar5 = android::Parcel::readInt32();
    uVar2 = android::Parcel::readInt32();
    pcVar10 = *(code **)(*(int *)param_1 + 0x98);
LAB_0001f522:
    (*pcVar10)(param_1,uVar2,uVar7,uVar5);
    goto LAB_0001f78a;
  case (Parcel *)0x24:
    iVar6 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    uVar7 = android::Parcel::readInt32();
    sVar3 = android::Parcel::readInt32();
    __s_00 = malloc(sVar3);
    if (__s_00 == (undefined4 *)0x0) {
      uVar7 = 0x56b;
      pcVar8 = "[%s:%d] Failed to malloc \'s\' with len=%d\n";
      goto LAB_0001f6a8;
    }
    android::Parcel::read(param_3,(uint)__s_00);
    (**(code **)(*(int *)param_1 + 0x9c))(param_1,__s_00,uVar7,sVar3);
    goto LAB_0001f6ce;
  case (Parcel *)0x25:
    iVar6 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    pcVar10 = *(code **)(*(int *)param_1 + 0xa0);
    break;
  case (Parcel *)0x26:
    iVar6 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    uVar1 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0xa4))(param_1,uVar1);
    goto LAB_0001f78a;
  default:
    __android_log_print(6,&DAT_000233d8,"[%s:%d] Unknown code: 0x%x\n","onTransact",0x656,param_2);
    uVar7 = android::BBinder::onTransact(param_1 + 4,param_2,param_3,param_4);
    return uVar7;
  case (Parcel *)0x28:
    iVar6 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    uVar7 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0xa8))(param_1,uVar7,local_2c,&local_28);
    android::Parcel::writeInt32(param_4);
    android::Parcel::writeInt32(param_4);
    goto LAB_0001f78a;
  case (Parcel *)0x29:
    iVar6 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    uVar7 = android::Parcel::readInt32();
    uVar1 = android::Parcel::readInt32();
    uVar5 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0xac))(param_1,uVar7,uVar1,uVar5);
    goto LAB_0001f78a;
  case (Parcel *)0x2a:
    iVar6 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    pcVar10 = *(code **)(*(int *)param_1 + 0xb0);
    break;
  case (Parcel *)0x2b:
    iVar6 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    pcVar10 = *(code **)(*(int *)param_1 + 0xb4);
    break;
  case (Parcel *)0x2c:
    iVar6 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    pcVar10 = *(code **)(*(int *)param_1 + 0xb8);
    break;
  case (Parcel *)0x2d:
    iVar6 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    pcVar10 = *(code **)(*(int *)param_1 + 0xbc);
    break;
  case (Parcel *)0x2e:
    iVar6 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    pcVar10 = *(code **)(*(int *)param_1 + 0xc0);
    break;
  case (Parcel *)0x2f:
    iVar6 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    pcVar10 = *(code **)(*(int *)param_1 + 0xc4);
    break;
  case (Parcel *)0x30:
    iVar6 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    __s = &local_28;
    uVar7 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 200))(param_1,uVar7,__s);
    goto LAB_0001f7fe;
  case (Parcel *)0x31:
    iVar6 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    pcVar10 = *(code **)(*(int *)param_1 + 0xcc);
    break;
  case (Parcel *)0x32:
    local_28 = (int *)((uint)local_28._1_3_ << 8);
    iVar6 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    iVar6 = android::Parcel::readInt32();
    __s_00 = malloc(iVar6 + 1U);
    if (__s_00 == (undefined4 *)0x0) goto LAB_0001f78a;
    memset(__s_00,0,iVar6 + 1U);
    android::Parcel::read(param_3,(uint)__s_00);
    iVar6 = (**(code **)(*(int *)param_1 + 0xd0))(param_1,__s_00,&local_28);
    android::Parcel::writeInt32(param_4);
    if (iVar6 != 0) goto LAB_0001f8d8;
    goto LAB_0001f6ce;
  case (Parcel *)0x33:
    local_28 = (int *)0x0;
    iVar6 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    iVar6 = android::Parcel::readInt32();
    __s_00 = malloc(iVar6 + 1U);
    if (__s_00 == (undefined4 *)0x0) goto LAB_0001f78a;
    memset(__s_00,0,iVar6 + 1U);
    android::Parcel::read(param_3,(uint)__s_00);
    iVar6 = (**(code **)(*(int *)param_1 + 0xd4))(param_1,__s_00,&local_28);
    android::Parcel::writeInt32(param_4);
    if (iVar6 != 0) goto LAB_0001f8d8;
LAB_0001f6ce:
    android::Parcel::writeInt32(param_4);
LAB_0001f8d8:
    free(__s_00);
    return 0;
  case (Parcel *)0x34:
    iVar6 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    iVar6 = android::Parcel::readInt32();
    pvVar4 = malloc(iVar6 + 1U);
    if (pvVar4 != (void *)0x0) {
      memset(pvVar4,0,iVar6 + 1U);
      android::Parcel::read(param_3,(uint)pvVar4);
      iVar6 = android::Parcel::readInt32();
      __s_00 = malloc(iVar6 + 1U);
      if (__s_00 != (undefined4 *)0x0) {
        memset(__s_00,0,iVar6 + 1U);
        iVar6 = (**(code **)(*(int *)param_1 + 0xd8))(param_1,pvVar4,__s_00,iVar6);
        android::Parcel::writeInt32(param_4);
        if (-1 < iVar6) {
          android::Parcel::write((void *)param_4,(uint)__s_00);
        }
        free(pvVar4);
        goto LAB_0001f8d8;
      }
      free(pvVar4);
      goto LAB_0001f724;
    }
    goto LAB_0001f78a;
  case (Parcel *)0x35:
    iVar6 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    uVar7 = android::Parcel::readInt32();
    uVar5 = android::Parcel::readInt32();
    pcVar10 = *(code **)(*(int *)param_1 + 0xdc);
LAB_0001f63a:
    (*pcVar10)(param_1,uVar7,uVar5);
    goto LAB_0001f78a;
  case (Parcel *)0x36:
    iVar6 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    iVar6 = android::Parcel::readInt32();
    uVar7 = android::Parcel::readInt32();
    pcVar10 = *(code **)(*(int *)param_1 + 0xe0);
LAB_0001fc48:
    (*pcVar10)(param_1,iVar6 != 0,uVar7);
    goto LAB_0001f78a;
  }
  (*pcVar10)(param_1);
LAB_0001f78a:
  android::Parcel::writeInt32(param_4);
  return 0;
}
