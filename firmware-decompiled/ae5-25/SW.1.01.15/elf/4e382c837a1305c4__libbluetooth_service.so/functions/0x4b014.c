// 功能：BnBlueTooth：处理 Transact 事件。
// 名称：onTransact
// 地址：0x4b014
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BnBlueTooth::onTransact(unsigned int, android::Parcel const&, android::Parcel*, unsigned
   int) */

undefined4 spbt::BnBlueTooth::onTransact(uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  ushort uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  BTApplicationDeathRecipient *this;
  BpBlueToothCallbackImpl *pBVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  BpBlueToothCallbackImpl **ppBVar12;
  undefined4 *__s;
  int iVar13;
  sp<spbt::BpBlueToothCallbackImpl> *this_00;
  uint uVar14;
  void *pvVar15;
  BpBlueToothCallbackImpl **__s_00;
  BpBlueToothCallbackImpl **ppBVar16;
  BpBlueToothCallbackImpl **ppBVar17;
  char *pcVar18;
  code *pcVar19;
  BpBlueToothCallbackImpl *pBVar20;
  BpBlueToothCallbackImpl *pBVar21;
  BpBlueToothCallbackImpl *pBVar22;
  sp<spbt::IBlueToothCallback> asStackY_1f0 [128];
  BlueToothSemWaitAndPost *local_160;
  sp *local_15c;
  BlueToothSemWaitAndPost *local_158;
  sp<spbt::IBlueToothCallback> *local_154;
  undefined1 local_14d;
  BlueToothSemWaitAndPost aBStack_14c [4];
  sp asStack_148 [4];
  BpBlueToothCallbackImpl *local_144;
  BpBlueToothCallbackImpl *local_140 [2];
  int *local_138 [2];
  BpBlueToothCallbackImpl *local_130;
  uint uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 local_120;
  uint uStack_11c;
  undefined4 local_118;
  uint uStack_114;
  undefined4 local_110;
  uint uStack_10c;
  void *local_108;
  uint uStack_104;

  local_160 = aBStack_14c;
  local_154 = (sp<spbt::IBlueToothCallback> *)0x4ee58;
  BlueToothSemWaitAndPost::BlueToothSemWaitAndPost
            (local_160,(sem_t *)&DAT_0006ba94,"IBlueToothBn.cpp","onTransact",0x5c);
  if ((Parcel *)0xbd < param_2 + -2) {
    __android_log_print(6,"IBlueTooth","[%s:%d] Unknown code: 0x%x.So return\n",local_154);
    uVar6 = android::BBinder::onTransact(param_1 + 4,param_2,param_3,param_4);
    goto LAB_0004b08e;
  }
  iVar7 = android::Parcel::checkInterface((IBinder *)param_3);
  if (iVar7 == 0) {
    uVar6 = 0xffffffff;
    goto LAB_0004b08e;
  }
  local_14d = 0;
  switch(param_2 + -2) {
  case (Parcel *)0x0:
    android::Parcel::read(param_3,(uint)&local_130);
    local_108 = malloc((uStack_10c & 0xff) * 6);
    android::Parcel::read(param_3,(uint)local_108);
    (**(code **)(*(int *)param_1 + 0x20))(param_1,&local_130);
    free(local_108);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x1:
    (**(code **)(*(int *)param_1 + 0x24))(param_1);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x2:
    (**(code **)(*(int *)param_1 + 0x8c))(param_1);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x3:
    (**(code **)(*(int *)param_1 + 0x94))(param_1);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x4:
    (**(code **)(*(int *)param_1 + 0x98))(param_1);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x5:
    local_130 = (BpBlueToothCallbackImpl *)((uint)local_130 & 0xffffff00);
    (**(code **)(*(int *)param_1 + 0x44))(param_1,&local_130);
    android::Parcel::writeInt32(param_4);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x6:
    local_130 = (BpBlueToothCallbackImpl *)((uint)local_130._1_3_ << 8);
    (**(code **)(*(int *)param_1 + 0x90))(param_1,&local_130);
    android::Parcel::writeInt32(param_4);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x7:
    local_130 = (BpBlueToothCallbackImpl *)((uint)local_130._1_3_ << 8);
    android::Parcel::read(param_3,(uint)local_140);
    (**(code **)(*(int *)param_1 + 0x48))(param_1,local_140,&local_130);
    android::Parcel::writeInt32(param_4);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x8:
    (**(code **)(*(int *)param_1 + 0x28))(param_1);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x9:
    (**(code **)(*(int *)param_1 + 0x2c))(param_1);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0xa:
    android::Parcel::read(param_3,(uint)local_140);
    (**(code **)(*(int *)param_1 + 0x30))(param_1,local_140);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0xb:
    iVar7 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x34))(param_1,0 < iVar7);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0xc:
    (**(code **)(*(int *)param_1 + 0x38))(param_1);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0xd:
    android::Parcel::read(param_3,(uint)local_140);
    uVar6 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 200))(param_1,local_140,uVar6);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0xe:
    android::Parcel::read(param_3,(uint)local_140);
    uVar6 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0xcc))(param_1,local_140,uVar6);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0xf:
    local_130 = (BpBlueToothCallbackImpl *)0x0;
    android::Parcel::read(param_3,(uint)local_140);
    uVar6 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0xd0))(param_1,local_140,uVar6,&local_130);
    android::Parcel::writeInt32(param_4);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x10:
    uVar6 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x3c))(param_1,uVar6);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x11:
    local_130 = (BpBlueToothCallbackImpl *)0x0;
    (**(code **)(*(int *)param_1 + 0x40))(param_1,&local_130);
    android::Parcel::writeInt32(param_4);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x12:
    local_130 = (BpBlueToothCallbackImpl *)((uint)local_130._1_3_ << 8);
    (**(code **)(*(int *)param_1 + 0x4c))(param_1,&local_130);
    android::Parcel::writeInt32(param_4);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x13:
    (**(code **)(*(int *)param_1 + 0x50))(param_1);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x14:
    (**(code **)(*(int *)param_1 + 0x54))(param_1);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x15:
    local_130 = (BpBlueToothCallbackImpl *)0x3;
    (**(code **)(*(int *)param_1 + 0x58))(param_1,&local_130);
    android::Parcel::writeInt32(param_4);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x16:
    (**(code **)(*(int *)param_1 + 0x5c))(param_1,&local_130);
    android::Parcel::writeInt32(param_4);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x17:
    uStack_12c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_128 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_124 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_130 = (BpBlueToothCallbackImpl *)0x0;
    local_120 = 0;
    local_118 = 0;
    local_110 = 0;
    local_108 = (void *)0x0;
    uStack_11c = uStack_12c;
    uStack_114 = uStack_12c;
    uStack_10c = uStack_12c;
    uStack_104 = uStack_12c;
    android::Parcel::read(param_3,(uint)local_140);
    (**(code **)(*(int *)param_1 + 0x60))(param_1,local_140,&local_130);
    android::Parcel::write((void *)param_4,(uint)&local_130);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x18:
    uStack_12c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_128 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_124 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_130 = (BpBlueToothCallbackImpl *)0x0;
    local_120 = 0;
    local_118 = 0;
    local_110 = 0;
    local_108 = (void *)0x0;
    uStack_11c = uStack_12c;
    uStack_114 = uStack_12c;
    uStack_10c = uStack_12c;
    uStack_104 = uStack_12c;
    uVar6 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 100))(param_1,uVar6,&local_130);
    android::Parcel::write((void *)param_4,(uint)&local_130);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x19:
    android::Parcel::read(param_3,(uint)local_140);
    (**(code **)(*(int *)param_1 + 0x68))(param_1,local_140);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x1a:
    (**(code **)(*(int *)param_1 + 0x6c))(param_1,&local_130);
    android::Parcel::writeInt32(param_4);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x1b:
    uStack_12c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_128 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_124 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_130 = (BpBlueToothCallbackImpl *)0x0;
    local_120 = 0;
    local_118 = 0;
    local_110 = 0;
    local_108 = (void *)0x0;
    uStack_11c = uStack_12c;
    uStack_114 = uStack_12c;
    uStack_10c = uStack_12c;
    uStack_104 = uStack_12c;
    uVar6 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x70))(param_1,uVar6,&local_130);
    android::Parcel::write((void *)param_4,(uint)&local_130);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x1c:
    ppBVar12 = local_140;
    android::Parcel::read(param_3,(uint)ppBVar12);
    ppBVar16 = (BpBlueToothCallbackImpl **)android::Parcel::readInt32();
    ppBVar17 = operator_new__((int)ppBVar16 + 1U);
    memset(ppBVar17,0,(int)ppBVar16 + 1U);
    android::Parcel::read(param_3,(uint)ppBVar17);
    pcVar19 = *(code **)(*(int *)param_1 + 0x74);
    __s_00 = ppBVar17;
    goto LAB_0004b7e6;
  case (Parcel *)0x1d:
    local_130 = (BpBlueToothCallbackImpl *)0x0;
    android::Parcel::read(param_3,(uint)local_140);
    (**(code **)(*(int *)param_1 + 0x78))(param_1,local_140,&local_130);
    android::Parcel::writeInt32(param_4);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x1e:
    iVar7 = android::Parcel::readInt32();
    ppBVar16 = operator_new__(iVar7 + 1U);
    memset(ppBVar16,0,iVar7 + 1U);
    pcVar19 = *(code **)(*(int *)param_1 + 0x7c);
    goto LAB_0004b842;
  case (Parcel *)0x1f:
    iVar7 = android::Parcel::readInt32();
    __s_00 = operator_new__(iVar7 + 1U);
    *(undefined1 *)((int)__s_00 + iVar7) = 0;
    memset(__s_00,0,iVar7 + 1U);
    android::Parcel::read(param_3,(uint)__s_00);
    pcVar19 = *(code **)(*(int *)param_1 + 0x80);
    goto LAB_0004b87e;
  case (Parcel *)0x20:
    uVar6 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x84))(param_1,local_140,uVar6);
    android::Parcel::write((void *)param_4,(uint)local_140);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x21:
    android::Parcel::read(param_3,(uint)local_140);
    (**(code **)(*(int *)param_1 + 0x88))(param_1,local_140);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x22:
    local_130 = (BpBlueToothCallbackImpl *)0x0;
    (**(code **)(*(int *)param_1 + 0x9c))(param_1,&local_130);
    android::Parcel::writeInt32(param_4);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x23:
    uVar6 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0xa0))(param_1,uVar6);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x24:
    local_130 = (BpBlueToothCallbackImpl *)((uint)local_130._1_3_ << 8);
    (**(code **)(*(int *)param_1 + 0xa4))(param_1,&local_130);
    android::Parcel::writeInt32(param_4);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x25:
    local_130 = (BpBlueToothCallbackImpl *)((uint)local_130._1_3_ << 8);
    (**(code **)(*(int *)param_1 + 0xa8))(param_1,&local_130);
    android::Parcel::writeInt32(param_4);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x26:
    local_130 = (BpBlueToothCallbackImpl *)((uint)local_130._1_3_ << 8);
    (**(code **)(*(int *)param_1 + 0xac))(param_1,&local_130);
    android::Parcel::writeInt32(param_4);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x27:
    android::Parcel::read(param_3,(uint)local_140);
    (**(code **)(*(int *)param_1 + 0xb0))(param_1,local_140);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x28:
    android::Parcel::read(param_3,(uint)local_140);
    iVar7 = android::Parcel::readInt32();
    ppBVar16 = operator_new__(iVar7 + 1U);
    memset(ppBVar16,0,iVar7 + 1U);
    android::Parcel::read(param_3,(uint)ppBVar16);
    pcVar19 = *(code **)(*(int *)param_1 + 0xb4);
    goto LAB_0004ba2c;
  case (Parcel *)0x29:
    iVar7 = android::Parcel::readInt32();
    __s_00 = operator_new__(iVar7 + 1U);
    memset(__s_00,0,iVar7 + 1U);
    android::Parcel::read(param_3,(uint)__s_00);
    pcVar19 = *(code **)(*(int *)param_1 + 0xb8);
    goto LAB_0004b87e;
  case (Parcel *)0x2a:
    iVar7 = android::Parcel::readInt32();
    ppBVar16 = operator_new__(iVar7 + 1U);
    memset(ppBVar16,0,iVar7 + 1U);
    pcVar19 = *(code **)(*(int *)param_1 + 0xbc);
    goto LAB_0004b842;
  case (Parcel *)0x2b:
    android::Parcel::read(param_3,(uint)local_140);
    iVar7 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0xc0))(param_1,local_140,iVar7 == 1);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x2c:
    uVar6 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0xc4))(param_1,uVar6);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x2d:
    android::Parcel::read(param_3,(uint)local_140);
    uVar6 = android::Parcel::readInt32();
    iVar7 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0xd4))(param_1,local_140,uVar6,0 < iVar7);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x2e:
    android::Parcel::read(param_3,(uint)local_140);
    (**(code **)(*(int *)param_1 + 0xd8))(param_1,local_140);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x2f:
    android::Parcel::read(param_3,(uint)local_140);
    local_130 = (BpBlueToothCallbackImpl *)0x0;
    (**(code **)(*(int *)param_1 + 0xdc))(param_1,local_140,&local_130);
    android::Parcel::writeInt32(param_4);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x30:
    (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x31:
    (**(code **)(*(int *)param_1 + 0xe4))(param_1);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x32:
    uVar2 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0xe8))(param_1,uVar2);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x33:
    uVar6 = android::Parcel::readInt32();
    bVar1 = android::Parcel::readInt32();
    uVar14 = (uint)bVar1;
    __android_log_print(6,"IBlueTooth","[%s:%d]: the uuid len is %d\n","onTransact");
    if (uVar14 == 0) {
      __android_log_print(6,"IBlueTooth","[%s:%d] warring: the uuid len is %d\n","onTransact");
      pvVar15 = (void *)0x0;
    }
    else {
      pvVar15 = malloc(uVar14);
      memset(pvVar15,0,uVar14);
      android::Parcel::read(param_3,(uint)pvVar15);
    }
    (**(code **)(*(int *)param_1 + 0xec))(param_1,uVar6,uVar14,pvVar15);
    android::Parcel::writeInt32(param_4);
    if (pvVar15 != (void *)0x0) {
      free(pvVar15);
    }
    break;
  case (Parcel *)0x34:
    android::Parcel::read(param_3,(uint)local_138);
    iVar7 = (**(code **)(*(int *)param_1 + 0xf0))(param_1,local_138,&local_130);
    if ((iVar7 == 0) && (local_130._0_1_ != (sp<android::IBinder>)0x0)) {
      android::Parcel::writeInt32(param_4);
      android::Parcel::write((void *)param_4,(uint)&local_130);
    }
    else {
      android::Parcel::writeInt32(param_4);
      __android_log_print(6,"IBlueTooth","[%s:%d] warring: get device uuid failed uuid_len is %d\n",
                          "onTransact");
    }
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x35:
    iVar7 = android::Parcel::readInt32();
    ppBVar16 = operator_new__(iVar7 + 1U);
    memset(ppBVar16,0,iVar7 + 1U);
    pcVar19 = *(code **)(*(int *)param_1 + 0xf4);
    goto LAB_0004b842;
  case (Parcel *)0x36:
    ppBVar16 = (BpBlueToothCallbackImpl **)android::Parcel::readInt32();
    ppBVar17 = operator_new__((int)ppBVar16 + 1U);
    memset(ppBVar17,0,(int)ppBVar16 + 1U);
    android::Parcel::read(param_3,(uint)ppBVar17);
    pcVar19 = *(code **)(*(int *)param_1 + 0xf8);
    goto LAB_0004bdc6;
  case (Parcel *)0x37:
    ppBVar16 = (BpBlueToothCallbackImpl **)android::Parcel::readInt32();
    ppBVar17 = operator_new__((int)ppBVar16 + 1U);
    memset(ppBVar17,0,(int)ppBVar16 + 1U);
    android::Parcel::read(param_3,(uint)ppBVar17);
    pcVar19 = *(code **)(*(int *)param_1 + 0xfc);
    goto LAB_0004bdc6;
  case (Parcel *)0x38:
    puVar10 = operator_new__(0x10);
    pBVar9 = (BpBlueToothCallbackImpl *)0x0;
    pBVar20 = *(BpBlueToothCallbackImpl **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    pBVar21 = *(BpBlueToothCallbackImpl **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    pBVar22 = *(BpBlueToothCallbackImpl **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *puVar10 = 0;
    puVar10[1] = pBVar20;
    puVar10[2] = pBVar21;
    puVar10[3] = pBVar22;
    puVar11 = operator_new__(0x10);
    *puVar11 = pBVar9;
    puVar11[1] = pBVar20;
    puVar11[2] = pBVar21;
    puVar11[3] = pBVar22;
    __s = operator_new__(0x10);
    *__s = pBVar9;
    __s[1] = pBVar20;
    __s[2] = pBVar21;
    __s[3] = pBVar22;
    __s_00 = operator_new__(0x10);
    iVar7 = *(int *)param_1;
    *__s_00 = pBVar9;
    __s_00[1] = pBVar20;
    __s_00[2] = pBVar21;
    __s_00[3] = pBVar22;
    (**(code **)(iVar7 + 0x100))(param_1,puVar10,puVar11,__s);
    android::Parcel::write((void *)param_4,(uint)puVar10);
    android::Parcel::write((void *)param_4,(uint)puVar11);
    android::Parcel::writeInt32(param_4);
    operator_delete__(puVar10);
    operator_delete__(puVar11);
    goto LAB_0004be6c;
  case (Parcel *)0x39:
    android::Parcel::read(param_3,(uint)local_140);
    (**(code **)(*(int *)param_1 + 0x104))(param_1,local_140);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x3a:
    uVar2 = android::Parcel::readInt32();
    iVar7 = android::Parcel::readInt32();
    __s_00 = operator_new__(iVar7 + 1U);
    memset(__s_00,0,iVar7 + 1U);
    android::Parcel::read(param_3,(uint)__s_00);
    (**(code **)(*(int *)param_1 + 0x2b4))(param_1,uVar2,__s_00,iVar7);
    goto LAB_0004d44c;
  case (Parcel *)0x3b:
    uVar6 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x2b8))(param_1,uVar6);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x3c:
    ppBVar12 = (BpBlueToothCallbackImpl **)android::Parcel::readInt32();
    ppBVar17 = (BpBlueToothCallbackImpl **)android::Parcel::readInt32();
    ppBVar16 = operator_new__((int)ppBVar17 + 1U);
    memset(ppBVar16,0,(int)ppBVar17 + 1U);
    android::Parcel::read(param_3,(uint)ppBVar16);
    pcVar19 = *(code **)(*(int *)param_1 + 0x2d4);
    goto LAB_0004bf36;
  case (Parcel *)0x3d:
    local_158 = (BlueToothSemWaitAndPost *)android::Parcel::readInt32();
    iVar7 = android::Parcel::readInt32();
    pvVar15 = operator_new__(iVar7 + 1U);
    memset(pvVar15,0,iVar7 + 1U);
    android::Parcel::read(param_3,(uint)pvVar15);
    local_15c = (sp *)android::Parcel::readInt32();
    iVar13 = android::Parcel::readInt32();
    local_154 = (sp<spbt::IBlueToothCallback> *)(iVar13 + 1);
    __s_00 = operator_new__((uint)local_154);
    memset(__s_00,0,(size_t)local_154);
    android::Parcel::read(param_3,(uint)__s_00);
    (**(code **)(*(int *)param_1 + 0x2d8))(param_1,local_158,pvVar15,iVar7);
    android::Parcel::writeInt32(param_4);
    operator_delete__(pvVar15);
    goto LAB_0004be72;
  case (Parcel *)0x3e:
    local_154 = (sp<spbt::IBlueToothCallback> *)android::Parcel::readInt32();
    iVar7 = android::Parcel::readInt32();
    __s = operator_new__(iVar7 + 1U);
    memset(__s,0,iVar7 + 1U);
    android::Parcel::read(param_3,(uint)__s);
    local_158 = (BlueToothSemWaitAndPost *)android::Parcel::readInt32();
    iVar13 = android::Parcel::readInt32();
    __s_00 = operator_new__(iVar13 + 1U);
    memset(__s_00,0,iVar13 + 1U);
    (**(code **)(*(int *)param_1 + 0x2dc))(param_1,local_154,__s,iVar7);
    android::Parcel::writeInt32(param_4);
LAB_0004be6c:
    operator_delete__(__s);
    goto LAB_0004be72;
  case (Parcel *)0x3f:
    uVar6 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x2e0))(param_1,uVar6);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x40:
    local_154 = (sp<spbt::IBlueToothCallback> *)android::Parcel::readInt32();
    uVar4 = android::Parcel::readInt32();
    local_158 = (BlueToothSemWaitAndPost *)(uint)uVar4;
    uVar6 = android::Parcel::readInt32();
    local_15c = (sp *)android::Parcel::readInt32();
    iVar7 = android::Parcel::readInt32();
    pvVar15 = operator_new__(iVar7 + 1U);
    memset(pvVar15,0,iVar7 + 1U);
    android::Parcel::read(param_3,(uint)pvVar15);
    (**(code **)(*(int *)param_1 + 0x2d0))(param_1,local_154,local_158,uVar6);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x41:
    uVar6 = android::Parcel::readInt32();
    android::Parcel::read(param_3,(uint)local_140);
    uVar8 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x2c8))(param_1,uVar6,local_140,uVar8);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x42:
    uVar6 = android::Parcel::readInt32();
    uVar8 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x2e4))(param_1,uVar6,uVar8);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x43:
    uVar6 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 700))(param_1,uVar6);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x44:
    (**(code **)(*(int *)param_1 + 0x2c0))(param_1);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x45:
    uVar6 = android::Parcel::readInt32();
    android::Parcel::read(param_3,(uint)local_140);
    uVar8 = android::Parcel::readInt32();
    android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x2c4))(param_1,uVar6,local_140,uVar8);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x46:
    uVar6 = android::Parcel::readInt32();
    android::Parcel::read(param_3,(uint)local_140);
    local_130 = (BpBlueToothCallbackImpl *)0x0;
    (**(code **)(*(int *)param_1 + 0x2cc))(param_1,uVar6,local_140,&local_130);
    android::Parcel::write((void *)param_4,(uint)&local_130);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x47:
    local_154 = (sp<spbt::IBlueToothCallback> *)android::Parcel::readInt32();
    local_158 = (BlueToothSemWaitAndPost *)android::Parcel::readInt32();
    bVar1 = android::Parcel::readInt32();
    pvVar15 = operator_new__((uint)bVar1);
    android::Parcel::read(param_3,(uint)pvVar15);
    android::Parcel::readInt32();
    __s_00 = operator_new__((uint)bVar1);
    android::Parcel::read(param_3,(uint)__s_00);
    pcVar19 = *(code **)(*(int *)param_1 + 0x2e8);
    goto LAB_0004c238;
  case (Parcel *)0x48:
    uVar6 = android::Parcel::readInt32();
    uVar5 = android::Parcel::readInt32();
    uVar3 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x2ec))(param_1,uVar6,uVar5,uVar3);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x49:
    local_154 = (sp<spbt::IBlueToothCallback> *)android::Parcel::readInt32();
    local_158 = (BlueToothSemWaitAndPost *)android::Parcel::readInt32();
    bVar1 = android::Parcel::readInt32();
    pvVar15 = operator_new__((uint)bVar1);
    android::Parcel::read(param_3,(uint)pvVar15);
    android::Parcel::readInt32();
    __s_00 = operator_new__((uint)bVar1);
    android::Parcel::read(param_3,(uint)__s_00);
    pcVar19 = *(code **)(*(int *)param_1 + 0x2f0);
LAB_0004c238:
    (*pcVar19)(param_1,local_154,local_158,pvVar15);
    android::Parcel::writeInt32(param_4);
    operator_delete__(pvVar15);
    goto LAB_0004be72;
  case (Parcel *)0x4a:
    uVar6 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x2f4))(param_1,uVar6);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x4b:
    uVar4 = android::Parcel::readInt32();
    local_154 = (sp<spbt::IBlueToothCallback> *)(uint)uVar4;
    uVar5 = android::Parcel::readInt32();
    uVar4 = android::Parcel::readInt32();
    __s_00 = operator_new__((uint)uVar4);
    android::Parcel::read(param_3,(uint)__s_00);
    (**(code **)(*(int *)param_1 + 0x2f8))(param_1,local_154,uVar5,(uint)uVar4);
    android::Parcel::writeInt32(param_4);
    goto LAB_0004be72;
  case (Parcel *)0x4c:
    (**(code **)(*(int *)param_1 + 300))(param_1);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x4d:
    (**(code **)(*(int *)param_1 + 0x130))(param_1);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x4e:
    (**(code **)(*(int *)param_1 + 0x134))(param_1);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x4f:
    uVar6 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x138))(param_1,uVar6);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x50:
    uVar6 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x13c))(param_1,uVar6);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x51:
    uVar6 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x140))(param_1,uVar6);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x52:
    uVar2 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x144))(param_1,uVar2);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x53:
    (**(code **)(*(int *)param_1 + 0x148))(param_1);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x54:
    uVar6 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x14c))(param_1,uVar6);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x55:
    uVar6 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x150))(param_1,uVar6);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x56:
    (**(code **)(*(int *)param_1 + 0x154))(param_1);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x57:
    uVar6 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x158))(param_1,uVar6);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x58:
    (**(code **)(*(int *)param_1 + 0x15c))(param_1);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x59:
    uVar2 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x160))(param_1,uVar2);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x5a:
    uVar2 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x164))(param_1,uVar2);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x5b:
    (**(code **)(*(int *)param_1 + 0x168))(param_1);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x5c:
    (**(code **)(*(int *)param_1 + 0x16c))(param_1,&local_14d);
    android::Parcel::writeInt32(param_4);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x5d:
    (**(code **)(*(int *)param_1 + 0x170))(param_1,&local_14d);
    android::Parcel::writeInt32(param_4);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x5e:
    (**(code **)(*(int *)param_1 + 0x174))(param_1,&local_14d);
    android::Parcel::writeInt32(param_4);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x5f:
    (**(code **)(*(int *)param_1 + 0x178))(param_1,local_140);
    android::Parcel::write((void *)param_4,(uint)local_140);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x60:
    (**(code **)(*(int *)param_1 + 0x17c))(param_1,local_140);
    android::Parcel::write((void *)param_4,(uint)local_140);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x61:
    (**(code **)(*(int *)param_1 + 0x180))(param_1,local_140);
    android::Parcel::write((void *)param_4,(uint)local_140);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x62:
    android::Parcel::read(param_3,(uint)local_140);
    iVar7 = android::Parcel::readInt32();
    ppBVar16 = operator_new__(iVar7 + 1U);
    memset(ppBVar16,0,iVar7 + 1U);
    pcVar19 = *(code **)(*(int *)param_1 + 0x184);
    goto LAB_0004c600;
  case (Parcel *)0x63:
    android::Parcel::read(param_3,(uint)local_140);
    iVar7 = android::Parcel::readInt32();
    ppBVar16 = operator_new__(iVar7 + 1U);
    memset(ppBVar16,0,iVar7 + 1U);
    pcVar19 = *(code **)(*(int *)param_1 + 0x188);
LAB_0004c600:
    (*pcVar19)(param_1,local_140,ppBVar16,iVar7);
    goto LAB_0004d442;
  case (Parcel *)0x64:
    (**(code **)(*(int *)param_1 + 0x18c))(param_1);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x65:
    (**(code **)(*(int *)param_1 + 400))(param_1);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x66:
    iVar7 = android::Parcel::readInt32();
    local_14d = iVar7 == 1;
    (**(code **)(*(int *)param_1 + 0x194))(param_1);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x67:
    (**(code **)(*(int *)param_1 + 0x198))(param_1,&local_14d);
    android::Parcel::writeInt32(param_4);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x68:
    ppBVar16 = (BpBlueToothCallbackImpl **)android::Parcel::readInt32();
    ppBVar17 = operator_new__((int)ppBVar16 + 1U);
    memset(ppBVar17,0,(int)ppBVar16 + 1U);
    android::Parcel::read(param_3,(uint)ppBVar17);
    pcVar19 = *(code **)(*(int *)param_1 + 0x19c);
    goto LAB_0004bdc6;
  case (Parcel *)0x69:
    (**(code **)(*(int *)param_1 + 0x1a0))(param_1);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x6a:
    uVar6 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x1a4))(param_1,uVar6);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x6b:
    iVar7 = android::Parcel::read(param_3,(uint)local_140);
    if (iVar7 != 0) {
      pcVar18 = "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n";
      goto LAB_0004c73e;
    }
    uVar2 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x1a8))(param_1,local_140,uVar2);
    android::Parcel::writeInt32(param_4);
    break;
  default:
    pcVar18 = "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n";
LAB_0004c73e:
    __android_log_print(6,"IBlueTooth",pcVar18,"IBlueToothBn.cpp");
                    /* WARNING: Subroutine does not return */
    abort();
  case (Parcel *)0x6e:
    local_130 = (BpBlueToothCallbackImpl *)0x4001;
    android::Parcel::read(param_3,(uint)local_140);
    (**(code **)(*(int *)param_1 + 0x1ac))(param_1,local_140,&local_130);
    android::Parcel::writeInt32(param_4);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x6f:
    local_130 = (BpBlueToothCallbackImpl *)0x2002;
    android::Parcel::read(param_3,(uint)local_140);
    (**(code **)(*(int *)param_1 + 0x1b0))(param_1,local_140,&local_130);
    android::Parcel::writeInt32(param_4);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x70:
    android::Parcel::read(param_3,(uint)local_140);
    iVar7 = android::Parcel::readInt32();
    ppBVar16 = operator_new__(iVar7 + 1U);
    memset(ppBVar16,0,iVar7 + 1U);
    android::Parcel::read(param_3,(uint)ppBVar16);
    pcVar19 = *(code **)(*(int *)param_1 + 0x1b4);
LAB_0004ba2c:
    ppBVar17 = local_140;
    __s_00 = ppBVar16;
    goto LAB_0004ba30;
  case (Parcel *)0x71:
    android::Parcel::read(param_3,(uint)local_140);
    uVar2 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x1b8))(param_1,local_140,uVar2);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x72:
    android::Parcel::read(param_3,(uint)local_140);
    (**(code **)(*(int *)param_1 + 0x1bc))(param_1,local_140);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x73:
    android::Parcel::read(param_3,(uint)local_140);
    (**(code **)(*(int *)param_1 + 0x1c0))(param_1,local_140);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x74:
    android::Parcel::read(param_3,(uint)local_140);
    (**(code **)(*(int *)param_1 + 0x1c4))(param_1,local_140);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x75:
    android::Parcel::read(param_3,(uint)local_140);
    (**(code **)(*(int *)param_1 + 0x1c8))(param_1,local_140);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x76:
    android::Parcel::read(param_3,(uint)local_140);
    (**(code **)(*(int *)param_1 + 0x1cc))(param_1,local_140);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x77:
    android::Parcel::read(param_3,(uint)local_140);
    (**(code **)(*(int *)param_1 + 0x1d0))(param_1,local_140);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x78:
    android::Parcel::read(param_3,(uint)local_140);
    (**(code **)(*(int *)param_1 + 0x1d4))(param_1,local_140);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x79:
    memset(&local_130,0,0x98);
    android::Parcel::read(param_3,(uint)local_140);
    (**(code **)(*(int *)param_1 + 0x1d8))(param_1,local_140,&local_130);
    android::Parcel::write((void *)param_4,(uint)&local_130);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x7a:
    memset(&local_130,0,0x98);
    android::Parcel::read(param_3,(uint)local_140);
    (**(code **)(*(int *)param_1 + 0x1dc))(param_1,local_140,&local_130);
    android::Parcel::write((void *)param_4,(uint)&local_130);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x7b:
    memset(&local_130,0,0x98);
    android::Parcel::read(param_3,(uint)local_140);
    (**(code **)(*(int *)param_1 + 0x1e0))(param_1,local_140,&local_130);
    android::Parcel::write((void *)param_4,(uint)&local_130);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x7c:
    memset(&local_130,0,0x98);
    android::Parcel::read(param_3,(uint)local_140);
    (**(code **)(*(int *)param_1 + 0x1e4))(param_1,local_140,&local_130);
    android::Parcel::write((void *)param_4,(uint)&local_130);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x7d:
    android::Parcel::read(param_3,(uint)local_140);
    this_00 = (sp<spbt::BpBlueToothCallbackImpl> *)android::Parcel::readInt32();
    iVar7 = android::Parcel::readInt32();
    pvVar15 = (void *)android::Parcel::readInt32();
    uVar14 = (int)pvVar15 + (1 - iVar7);
    if (0x6522c3 < uVar14) {
      __cxa_throw_bad_array_new_length();
      do {
        BlueToothSemWaitAndPost::~BlueToothSemWaitAndPost(local_160);
        __cxa_end_cleanup();
        operator_delete(pvVar15,0x18);
        android::sp<android::IBinder>::~sp((sp<android::IBinder> *)local_154);
        android::sp<spbt::BpBlueToothCallbackImpl>::~sp(this_00);
        android::sp<android::IBinder>::~sp((sp<android::IBinder> *)local_15c);
      } while( true );
    }
    pstPhoneHistoryRecordBuffer = operator_new__(uVar14 * 0x144);
    pstPhoneHistoryRecordindex = 0;
    (**(code **)(*(int *)param_1 + 0x1e8))(param_1,local_140,this_00,iVar7);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x7e:
    android::Parcel::read(param_3,(uint)local_140);
    uVar6 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x1ec))(param_1,local_140,uVar6);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x7f:
    android::Parcel::read(param_3,(uint)local_140);
    (**(code **)(*(int *)param_1 + 0x1f0))(param_1,local_140);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x80:
    ppBVar16 = operator_new__(0x80);
    ppBVar17 = local_140;
    android::Parcel::read(param_3,(uint)ppBVar17);
    android::Parcel::read(param_3,(uint)ppBVar16);
    pcVar19 = *(code **)(*(int *)param_1 + 500);
    __s_00 = ppBVar16;
    goto LAB_0004ba30;
  case (Parcel *)0x81:
    (**(code **)(*(int *)param_1 + 0x1f8))(param_1);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x82:
    (**(code **)(*(int *)param_1 + 0x1fc))(param_1);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x83:
    (**(code **)(*(int *)param_1 + 0x200))(param_1);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x84:
    (**(code **)(*(int *)param_1 + 0x204))(param_1);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x85:
    (**(code **)(*(int *)param_1 + 0x208))(param_1);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x86:
    (**(code **)(*(int *)param_1 + 0x20c))(param_1);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x89:
    (**(code **)(*(int *)param_1 + 0x210))(param_1);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x8a:
    (**(code **)(*(int *)param_1 + 0x214))(param_1);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x8b:
    local_130 = (BpBlueToothCallbackImpl *)0xff;
    android::Parcel::read(param_3,(uint)local_140);
    (**(code **)(*(int *)param_1 + 0x218))(param_1,local_140,&local_130);
    android::Parcel::writeInt32(param_4);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x8c:
    android::Parcel::read(param_3,(uint)local_140);
    (**(code **)(*(int *)param_1 + 0x21c))(param_1,local_140,&local_14d);
    android::Parcel::writeInt32(param_4);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x8d:
    local_130 = (BpBlueToothCallbackImpl *)0xff;
    android::Parcel::read(param_3,(uint)local_140);
    (**(code **)(*(int *)param_1 + 0x220))(param_1,local_140,&local_130);
    android::Parcel::writeInt32(param_4);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x8e:
    android::Parcel::read(param_3,(uint)local_140);
    (**(code **)(*(int *)param_1 + 0x224))(param_1,local_140,&local_14d);
    android::Parcel::writeInt32(param_4);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x8f:
    local_130 = (BpBlueToothCallbackImpl *)((uint)local_130 & 0xffff0000);
    android::Parcel::read(param_3,(uint)local_140);
    (**(code **)(*(int *)param_1 + 0x228))(param_1,local_140,&local_130);
    android::Parcel::writeInt32(param_4);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x90:
    local_130 = (BpBlueToothCallbackImpl *)0x0;
    android::Parcel::read(param_3,(uint)local_140);
    uVar6 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x22c))(param_1,local_140,uVar6,&local_130);
    android::Parcel::writeInt32(param_4);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x91:
    iVar7 = android::Parcel::readInt32();
    __s_00 = operator_new__(iVar7 + 1U);
    memset(__s_00,0,iVar7 + 1U);
    android::Parcel::read(param_3,(uint)__s_00);
    *(undefined1 *)((int)__s_00 + iVar7) = 0;
    pcVar19 = *(code **)(*(int *)param_1 + 0x230);
    goto LAB_0004b87e;
  case (Parcel *)0x92:
    android::Parcel::read(param_3,(uint)local_140);
    uVar6 = android::Parcel::readInt32();
    uVar8 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x234))(param_1,local_140,uVar6,uVar8);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x93:
    android::Parcel::read(param_3,(uint)local_140);
    (**(code **)(*(int *)param_1 + 0x238))(param_1,local_140);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x94:
    android::Parcel::read(param_3,(uint)local_140);
    (**(code **)(*(int *)param_1 + 0x23c))(param_1,local_140);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x95:
    android::Parcel::read(param_3,(uint)local_140);
    uVar6 = android::Parcel::readInt32();
    uVar8 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x240))(param_1,local_140,uVar6,uVar8);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x96:
    android::Parcel::read(param_3,(uint)local_140);
    (**(code **)(*(int *)param_1 + 0x244))(param_1,local_140);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x97:
    android::Parcel::read(param_3,(uint)local_140);
    (**(code **)(*(int *)param_1 + 0x248))(param_1,local_140);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x98:
    android::Parcel::read(param_3,(uint)local_140);
    (**(code **)(*(int *)param_1 + 0x24c))(param_1,local_140);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x99:
    android::Parcel::read(param_3,(uint)local_140);
    uVar6 = android::Parcel::readInt32();
    uVar8 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x250))(param_1,local_140,uVar6,uVar8);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x9a:
    android::Parcel::read(param_3,(uint)local_140);
    uVar5 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x254))(param_1,local_140,uVar5);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x9b:
    android::Parcel::read(param_3,(uint)local_140);
    uVar5 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 600))(param_1,local_140,uVar5);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x9c:
    android::Parcel::read(param_3,(uint)local_140);
    uVar6 = android::Parcel::readInt32();
    uVar8 = android::Parcel::readInt32();
    android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x25c))(param_1,local_140,uVar6,uVar8);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x9d:
    android::Parcel::read(param_3,(uint)local_140);
    uVar6 = android::Parcel::readInt32();
    uVar8 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x260))(param_1,local_140,uVar6,uVar8);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x9e:
    android::Parcel::read(param_3,(uint)local_140);
    uVar6 = android::Parcel::readInt32();
    uVar8 = android::Parcel::readInt32();
    android::Parcel::readInt32();
    android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x264))(param_1,local_140,uVar6,uVar8);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x9f:
    android::Parcel::read(param_3,(uint)local_140);
    uVar6 = android::Parcel::readInt32();
    uVar8 = android::Parcel::readInt32();
    android::Parcel::readInt32();
    android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x268))(param_1,local_140,uVar6,uVar8);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0xa0:
    android::Parcel::read(param_3,(uint)local_140);
    iVar7 = android::Parcel::readInt32();
    __s_00 = operator_new__(iVar7 + 1U);
    memset(__s_00,0,iVar7 + 1U);
    android::Parcel::read(param_3,(uint)__s_00);
    uVar5 = android::Parcel::readInt32();
    pcVar19 = *(code **)(*(int *)param_1 + 0x26c);
    goto LAB_0004d0dc;
  case (Parcel *)0xa1:
    android::Parcel::read(param_3,(uint)local_140);
    uVar6 = android::Parcel::readInt32();
    uVar8 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x270))(param_1,local_140,uVar6,uVar8);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0xa2:
    android::Parcel::read(param_3,(uint)local_140);
    uVar2 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x274))(param_1,local_140,uVar2);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0xa3:
    android::Parcel::read(param_3,(uint)local_140);
    iVar7 = android::Parcel::readInt32();
    __s_00 = operator_new__(iVar7 + 1U);
    memset(__s_00,0,iVar7 + 1U);
    android::Parcel::read(param_3,(uint)__s_00);
    uVar5 = android::Parcel::readInt32();
    pcVar19 = *(code **)(*(int *)param_1 + 0x278);
LAB_0004d0dc:
    (*pcVar19)(param_1,local_140,__s_00,uVar5);
    goto LAB_0004d44c;
  case (Parcel *)0xa4:
    uVar6 = android::Parcel::readInt32();
    uVar14 = android::Parcel::readInt32();
    __s_00 = operator_new__(uVar14);
    android::Parcel::read(param_3,(uint)__s_00);
    ppBVar16 = &local_130;
    (**(code **)(*(int *)param_1 + 0x27c))(param_1,uVar6,__s_00,uVar14);
    goto LAB_0004d1ce;
  case (Parcel *)0xa5:
    uVar6 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x280))(param_1,uVar6,&local_130);
    android::Parcel::write((void *)param_4,(uint)&local_130);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0xa6:
    uVar6 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x284))(param_1,uVar6);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0xa7:
    ppBVar12 = local_140;
    android::Parcel::read(param_3,(uint)ppBVar12);
    ppBVar17 = (BpBlueToothCallbackImpl **)android::Parcel::readInt32();
    ppBVar16 = operator_new__((uint)ppBVar17);
    android::Parcel::read(param_3,(uint)ppBVar16);
    pcVar19 = *(code **)(*(int *)param_1 + 0x288);
LAB_0004bf36:
    __s_00 = ppBVar16;
LAB_0004b7e6:
    (*pcVar19)(param_1,ppBVar12,ppBVar16,ppBVar17);
    goto LAB_0004d44c;
  case (Parcel *)0xa8:
    uVar14 = android::Parcel::readInt32();
    pvVar15 = operator_new__(uVar14);
    memset(pvVar15,0,uVar14);
    android::Parcel::read(param_3,(uint)pvVar15);
    uVar6 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x28c))(param_1,pvVar15,uVar14,uVar6);
    operator_delete__(pvVar15);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0xa9:
    uVar14 = android::Parcel::readInt32();
    pvVar15 = operator_new__(uVar14);
    memset(pvVar15,0,uVar14);
    android::Parcel::read(param_3,(uint)pvVar15);
    uVar6 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x290))(param_1,pvVar15,uVar14,uVar6);
    operator_delete__(pvVar15);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0xaa:
    android::Parcel::read(param_3,(uint)&local_130);
    (**(code **)(*(int *)param_1 + 0x294))(param_1,&local_130);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0xab:
    android::Parcel::read(param_3,(uint)&local_130);
    (**(code **)(*(int *)param_1 + 0x298))(param_1,&local_130);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0xac:
    local_140[0] = (BpBlueToothCallbackImpl *)0x0;
    local_154 = asStackY_1f0 + 0x80;
    iVar7 = android::Parcel::readInt32();
    local_158 = aBStack_14c + (-0x14 - (iVar7 + 7U & 0xfffffff8));
    android::Parcel::read(param_3,(uint)local_158);
    android::Parcel::readStrongBinder();
    IBlueToothDataReceiver::asInterface((IBlueToothDataReceiver *)&local_130,(sp *)local_138);
    pBVar9 = local_130;
    if (local_130 != (BpBlueToothCallbackImpl *)0x0) {
      android::RefBase::incStrong(local_130 + *(int *)(*(int *)local_130 + -0xc));
    }
    if (local_140[0] != (BpBlueToothCallbackImpl *)0x0) {
      android::RefBase::decStrong(local_140[0] + *(int *)(*(int *)local_140[0] + -0xc));
    }
    local_140[0] = pBVar9;
    android::sp<spbt::IBlueToothDataReceiver>::~sp((sp<spbt::IBlueToothDataReceiver> *)&local_130);
    android::sp<android::IBinder>::~sp((sp<android::IBinder> *)local_138);
    (**(code **)(*(int *)param_1 + 0x29c))
              (param_1,local_158,iVar7,(sp<spbt::IBlueToothDataReceiver> *)local_140);
    android::Parcel::writeInt32(param_4);
    android::sp<spbt::IBlueToothDataReceiver>::~sp((sp<spbt::IBlueToothDataReceiver> *)local_140);
    break;
  case (Parcel *)0xad:
    iVar7 = android::Parcel::readInt32();
    android::Parcel::read(param_3,(uint)(aBStack_14c + (-0x14 - (iVar7 + 7U & 0xfffffff8))));
    (**(code **)(*(int *)param_1 + 0x2a0))
              (param_1,aBStack_14c + (-0x14 - (iVar7 + 7U & 0xfffffff8)),iVar7);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0xae:
    iVar7 = android::Parcel::readInt32();
    ppBVar16 = operator_new__(iVar7 + 1U);
    memset(ppBVar16,0,iVar7 + 1U);
    pcVar19 = *(code **)(*(int *)param_1 + 0x2a4);
LAB_0004b842:
    (*pcVar19)(param_1,ppBVar16,iVar7);
LAB_0004d442:
    __s_00 = ppBVar16;
LAB_0004d1ce:
    android::Parcel::write((void *)param_4,(uint)ppBVar16);
    goto LAB_0004d44c;
  case (Parcel *)0xaf:
    android::Parcel::read(param_3,(uint)local_140);
    iVar7 = android::Parcel::readInt32();
    android::Parcel::read(param_3,(uint)(aBStack_14c + (-0x14 - (iVar7 + 7U & 0xfffffff8))));
    (**(code **)(*(int *)param_1 + 0x2a8))
              (param_1,local_140,aBStack_14c + (-0x14 - (iVar7 + 7U & 0xfffffff8)),iVar7);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0xb0:
    android::Parcel::read(param_3,(uint)local_140);
    uVar6 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x2ac))(param_1,local_140,uVar6);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0xb1:
    __android_log_print(3,"IBlueTooth","[%s:%d] RFCOMMMGR_SEND_DATA\n","onTransact");
    android::Parcel::read(param_3,(uint)local_140);
    local_154 = (sp<spbt::IBlueToothCallback> *)android::Parcel::readInt32();
    iVar7 = android::Parcel::readInt32();
    __s_00 = operator_new__(iVar7 + 1U);
    memset(__s_00,0,iVar7 + 1U);
    android::Parcel::read(param_3,(uint)__s_00);
    android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x2b0))(param_1,local_140,local_154,__s_00);
    goto LAB_0004d44c;
  case (Parcel *)0xb2:
    local_158 = (BlueToothSemWaitAndPost *)android::Parcel::readInt32();
    local_15c = asStack_148;
    android::Parcel::readStrongBinder();
    pBVar9 = operator_new(0x1c);
    BpBlueToothCallbackImpl::BpBlueToothCallbackImpl(pBVar9,local_15c);
    local_144 = pBVar9;
    android::RefBase::incStrong(pBVar9 + *(int *)(*(int *)pBVar9 + -0xc));
    iVar7 = param_1 + 0x14;
    iVar13 = *(int *)(param_1 + 0x18);
    while (iVar13 != 0) {
      if (*(BlueToothSemWaitAndPost **)(iVar13 + 0x10) < local_158) {
        iVar13 = *(int *)(iVar13 + 0xc);
      }
      else {
        iVar7 = iVar13;
        iVar13 = *(int *)(iVar13 + 8);
      }
    }
    local_154 = (sp<spbt::IBlueToothCallback> *)&local_130;
    if ((param_1 + 0x14 == iVar7) || (local_158 < *(BlueToothSemWaitAndPost **)(iVar7 + 0x10))) {
      android::IInterface::asBinder();
      this = operator_new(0x18);
      BTApplicationDeathRecipient::BTApplicationDeathRecipient
                (this,(int)local_158,(BnBlueTooth *)param_1,(IBinder *)local_130);
      local_140[0] = (BpBlueToothCallbackImpl *)this;
      android::RefBase::incStrong(this + *(int *)(*(int *)this + -0xc));
      android::sp<android::IBinder>::~sp((sp<android::IBinder> *)local_154);
      local_130 = (BpBlueToothCallbackImpl *)local_158;
      android::sp<spbt::BTApplicationDeathRecipient>::sp
                ((sp<spbt::BTApplicationDeathRecipient> *)&uStack_12c,(sp *)local_140);
      std::
      _Rb_tree<unsigned_int,std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>,std::_Select1st<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>>
      ::
      _M_insert_unique<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>
                ((pair_conflict *)local_138);
      android::sp<spbt::BTApplicationDeathRecipient>::~sp
                ((sp<spbt::BTApplicationDeathRecipient> *)&uStack_12c);
      android::IInterface::asBinder();
      pcVar19 = *(code **)(*local_138[0] + 0x18);
      local_130 = local_140[0];
      if (local_140[0] != (BpBlueToothCallbackImpl *)0x0) {
        android::RefBase::incStrong(local_140[0] + *(int *)(*(int *)local_140[0] + -0xc));
      }
      (*pcVar19)(local_138[0],local_154,0);
      android::sp<android::IBinder::DeathRecipient>::~sp
                ((sp<android::IBinder::DeathRecipient> *)local_154);
      android::sp<android::IBinder>::~sp((sp<android::IBinder> *)local_138);
      android::sp<spbt::BTApplicationDeathRecipient>::~sp
                ((sp<spbt::BTApplicationDeathRecipient> *)local_140);
    }
    pcVar19 = *(code **)(*(int *)param_1 + 0x18);
    local_130 = local_144;
    if (local_144 != (BpBlueToothCallbackImpl *)0x0) {
      android::RefBase::incStrong(local_144 + *(int *)(*(int *)local_144 + -0xc));
    }
    (*pcVar19)(param_1,local_158,local_154);
    android::sp<spbt::IBlueToothCallback>::~sp(local_154);
    android::Parcel::writeInt32(param_4);
    android::sp<spbt::BpBlueToothCallbackImpl>::~sp((sp<spbt::BpBlueToothCallbackImpl> *)&local_144)
    ;
    android::sp<android::IBinder>::~sp((sp<android::IBinder> *)local_15c);
    break;
  case (Parcel *)0xb3:
    local_140[0] = (BpBlueToothCallbackImpl *)0x0;
    pBVar9 = (BpBlueToothCallbackImpl *)android::Parcel::readInt32();
    android::Parcel::readStrongBinder();
    IBlueToothCallback::asInterface((IBlueToothCallback *)&local_130,(sp *)local_138);
    if (local_130 != (BpBlueToothCallbackImpl *)0x0) {
      android::RefBase::incStrong(local_130 + *(int *)(*(int *)local_130 + -0xc));
    }
    if (local_140[0] != (BpBlueToothCallbackImpl *)0x0) {
      android::RefBase::decStrong(local_140[0] + *(int *)(*(int *)local_140[0] + -0xc));
    }
    local_140[0] = local_130;
    android::sp<spbt::IBlueToothCallback>::~sp((sp<spbt::IBlueToothCallback> *)&local_130);
    android::sp<android::IBinder>::~sp((sp<android::IBinder> *)local_138);
    local_130 = pBVar9;
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>,std::_Select1st<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>>
    ::erase((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>,std::_Select1st<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>>
             *)(param_1 + 0x10),(uint *)&local_130);
    (**(code **)(*(int *)param_1 + 0x1c))(param_1,pBVar9,(sp<spbt::IBlueToothCallback> *)local_140);
    android::Parcel::writeInt32(param_4);
    android::sp<spbt::IBlueToothCallback>::~sp((sp<spbt::IBlueToothCallback> *)local_140);
    break;
  case (Parcel *)0xb4:
    uVar6 = android::Parcel::readInt32();
    uVar8 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x10))(param_1,uVar6,uVar8);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0xb5:
    uVar6 = android::Parcel::readInt32();
    uVar8 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x14))(param_1,uVar6,uVar8);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0xb6:
    __android_log_print(3,"IBlueTooth","[%s:%d] BLE_INIT\n","onTransact");
    (**(code **)(*(int *)param_1 + 0x2fc))(param_1);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0xb7:
    __android_log_print(3,"IBlueTooth","[%s:%d] BLE_DEINIT\n","onTransact");
    (**(code **)(*(int *)param_1 + 0x300))(param_1);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0xb8:
    __android_log_print(3,"IBlueTooth","[%s:%d] BLE_SETPARAM\n","onTransact");
    iVar7 = android::Parcel::readInt32();
    __s_00 = operator_new__(iVar7 + 1U);
    memset(__s_00,0,iVar7 + 1U);
    android::Parcel::read(param_3,(uint)__s_00);
    pcVar19 = *(code **)(*(int *)param_1 + 0x304);
LAB_0004b87e:
    (*pcVar19)(param_1,__s_00);
    goto LAB_0004d44c;
  case (Parcel *)0xb9:
    __android_log_print(3,"IBlueTooth","[%s:%d] BLE_GETADVPOWER\n","onTransact");
    local_130 = (BpBlueToothCallbackImpl *)((uint)local_130 & 0xffffff00);
    (**(code **)(*(int *)param_1 + 0x308))(param_1,&local_130);
    android::Parcel::write((void *)param_4,(uint)&local_130);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0xba:
    __android_log_print(3,"IBlueTooth","[%s:%d] BLE_STARTADV\n","onTransact");
    ppBVar16 = (BpBlueToothCallbackImpl **)android::Parcel::readInt32();
    ppBVar17 = operator_new__((int)ppBVar16 + 1U);
    memset(ppBVar17,0,(int)ppBVar16 + 1U);
    android::Parcel::read(param_3,(uint)ppBVar17);
    pcVar19 = *(code **)(*(int *)param_1 + 0x30c);
    goto LAB_0004bdc6;
  case (Parcel *)0xbb:
    __android_log_print(3,"IBlueTooth","[%s:%d] BLE_STARTADVEX\n","onTransact");
    ppBVar16 = (BpBlueToothCallbackImpl **)android::Parcel::readInt32();
    ppBVar17 = operator_new__((int)ppBVar16 + 1U);
    memset(ppBVar17,0,(int)ppBVar16 + 1U);
    android::Parcel::read(param_3,(uint)ppBVar17);
    pcVar19 = *(code **)(*(int *)param_1 + 0x310);
    goto LAB_0004bdc6;
  case (Parcel *)0xbc:
    __android_log_print(3,"IBlueTooth","[%s:%d] BLE_STARTADVSCANRESPONSE\n","onTransact");
    ppBVar16 = (BpBlueToothCallbackImpl **)android::Parcel::readInt32();
    ppBVar17 = operator_new__((int)ppBVar16 + 1U);
    memset(ppBVar17,0,(int)ppBVar16 + 1U);
    android::Parcel::read(param_3,(uint)ppBVar17);
    pcVar19 = *(code **)(*(int *)param_1 + 0x314);
LAB_0004bdc6:
    __s_00 = ppBVar17;
LAB_0004ba30:
    (*pcVar19)(param_1,ppBVar17,ppBVar16);
LAB_0004d44c:
    android::Parcel::writeInt32(param_4);
LAB_0004be72:
    operator_delete__(__s_00);
    break;
  case (Parcel *)0xbd:
    __android_log_print(3,"IBlueTooth","[%s:%d] BLE_STOPADV\n","onTransact");
    (**(code **)(*(int *)param_1 + 0x318))(param_1);
    android::Parcel::writeInt32(param_4);
  }
  uVar6 = 0;
LAB_0004b08e:
  BlueToothSemWaitAndPost::~BlueToothSemWaitAndPost(local_160);
  return uVar6;
}
