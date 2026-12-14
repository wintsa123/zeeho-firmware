// 功能：实现 BTAudioCbk：处理相关业务逻辑；调用 spbt::BpBlueToothCallbackImpl::BTAudioCbk、android::Parcel::Parcel、IBlueToothCallback::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，使用字符串 "[%s:%d] write payload error "，并访问全局量 LAB_0003fe2c，…
// 名称：BTAudioCbk
// 地址：0x3fd50
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothCallbackImpl::BTAudioCbk(int, spbt::_BTAddr*, spbt::BTAudioEventType, void*) */

void __thiscall
spbt::BpBlueToothCallbackImpl::BTAudioCbk
          (BpBlueToothCallbackImpl *this,undefined4 param_2_00,uint param_2,undefined4 param_4,
          int *param_5)

{
  size_t sVar1;
  undefined4 uVar2;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [48];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  IBlueToothCallback::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::write(aPStack_80,param_2);
  android::Parcel::writeInt32((int)aPStack_80);
  switch(param_4) {
  case 0:
  case 4:
  case 5:
    android::Parcel::writeInt32((int)aPStack_80);
    break;
  case 1:
  case 0x10:
  case 0x11:
    android::Parcel::writeInt32((int)aPStack_80);
    break;
  case 2:
    android::Parcel::writeInt32((int)aPStack_80);
    break;
  case 3:
    android::Parcel::writeInt32((int)aPStack_80);
    break;
  case 6:
    goto switchD_0003fd9e_caseD_6;
  case 7:
    android::Parcel::writeInt32((int)aPStack_80);
    android::Parcel::write(aPStack_80,(uint)param_5);
    if (*param_5 != 0) goto switchD_0003fd9e_caseD_6;
    if ((param_5[2] == 0) || ((short)param_5[1] == 0)) {
      uVar2 = 0x27e;
LAB_0003fe2c:
      __android_log_print(4,&DAT_000516ba,"[%s:%d] write payload error \n","BTAudioCbk",uVar2);
      goto switchD_0003fd9e_caseD_13;
    }
    goto LAB_0003fe04;
  case 8:
    android::Parcel::writeInt32((int)aPStack_80);
    android::Parcel::write(aPStack_80,(uint)param_5);
    if (*param_5 != 0) goto switchD_0003fd9e_caseD_6;
    if ((param_5[2] == 0) || ((short)param_5[1] == 0)) {
      uVar2 = 0x296;
      goto LAB_0003fe2c;
    }
    goto LAB_0003fe04;
  case 9:
    android::Parcel::writeInt32((int)aPStack_80);
    android::Parcel::write(aPStack_80,(uint)param_5);
    if (*param_5 != 0) goto switchD_0003fd9e_caseD_6;
    if ((param_5[2] == 0) || ((short)param_5[1] == 0)) {
      uVar2 = 0x2af;
      goto LAB_0003fe2c;
    }
LAB_0003fe04:
    android::Parcel::writeInt32((int)aPStack_80);
    param_5 = (int *)param_5[2];
    break;
  case 10:
    android::Parcel::writeInt32((int)aPStack_80);
    break;
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    android::Parcel::writeInt32((int)aPStack_80);
    break;
  case 0x12:
    if (param_5 == (int *)0x0) {
      __android_log_print(6,&DAT_000516ba,
                          "[%s:%d] FATAL! Callback event type is %d but pValue is NULL!\n",
                          "BTAudioCbk",0x2dd,0x12);
      goto switchD_0003fd9e_caseD_6;
    }
    sVar1 = strlen((char *)param_5);
    android::Parcel::writeInt32((int)aPStack_80);
    if (sVar1 == 0) goto switchD_0003fd9e_caseD_6;
    break;
  case 0x13:
    goto switchD_0003fd9e_caseD_13;
  default:
    __android_log_print(6,&DAT_000516ba,"[%s:%d] Unknown event type: %d\n","BTAudioCbk",0x2eb,
                        param_4);
    goto switchD_0003fd9e_caseD_13;
  }
  android::Parcel::write(aPStack_80,(uint)param_5);
switchD_0003fd9e_caseD_6:
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),6,aPStack_80,aPStack_50,0);
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return;
switchD_0003fd9e_caseD_13:
  android::Parcel::writeInt32((int)aPStack_80);
  goto switchD_0003fd9e_caseD_6;
}
