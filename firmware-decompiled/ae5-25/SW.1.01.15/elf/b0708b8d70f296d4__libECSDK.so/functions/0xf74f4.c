// 功能：Mirror：打开 Mirror。
// 名称：openMirror
// 地址：0xf74f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Mirror::openMirror(CarbitECSDK::Mirror**, CarbitECSDK::ECTransportType,
   std::__cxx11::string const&, unsigned int, CarbitECSDK::ECMirrorConfig const&, unsigned int&,
   unsigned int&, CarbitECSDK::IECCallback*, CarbitECSDK::PXC*, void*) */

int CarbitECSDK::Mirror::openMirror
              (undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,undefined4 *param_6,undefined4 *param_7,undefined4 param_8,
              undefined4 param_9)

{
  AppMirror *pAVar1;
  int iVar2;
  RVMirror *this;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int local_30;
  int *local_2c [2];

  *param_1 = 0;
  switch(param_2) {
  case 0:
    break;
  case 1:
  case 2:
    pAVar1 = operator_new(0x1a8);
    AppMirror::AppMirror(pAVar1,param_3,0x2aa9,0x2aa8,param_4,param_2,param_8,param_9);
    iVar2 = initialize(SUB41(pAVar1,0));
    if ((iVar2 != 0) ||
       (iVar2 = (**(code **)(*(int *)pAVar1 + 8))(pAVar1,param_5,param_6,param_7), iVar2 != 0)) {
      pcVar3 = "[Mirror]openMirror: EC_TRANSPORT_ANDORID_USB_AOA, failed to initialize AppMirror";
      goto LAB_000f759e;
    }
    goto LAB_000f7700;
  case 3:
  case 4:
  case 6:
    if (param_2 == 4) {
      uVar6 = 0x2a3a;
      uVar4 = 0x2a3b;
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      iVar2 = ECContext::isUsbmuxdExisted(Singleton<CarbitECSDK::ECContext>::sInstance);
      if (iVar2 == 0) goto LAB_000f7548;
    }
    else {
LAB_000f7548:
      uVar6 = 0x29d6;
      uVar4 = 0x29d7;
    }
    pAVar1 = operator_new(0x1a8);
    AppMirror::AppMirror(pAVar1,param_3,uVar4,uVar6,param_4,param_2,param_8,param_9);
    iVar2 = initialize(SUB41(pAVar1,0));
    if ((iVar2 != 0) ||
       (iVar2 = (**(code **)(*(int *)pAVar1 + 8))(pAVar1,param_5,param_6,param_7), iVar2 != 0)) {
      pcVar3 = "[Mirror]openMirror: EC_TRANSPORT_IOS_USB_MUX, failed to initialize AppMirror";
      goto LAB_000f759e;
    }
    goto LAB_000f7700;
  default:
    ecLog(1,4,"ERROR","[Mirror]openMirror: unsupported transport=%d",param_2);
    return -3;
  case 8:
    ecLog(1,4,"ERROR","[Mirror] openMirror: unsupported type: EC_TRANSPORT_IOS_USB_LIGHTNING");
    return -3;
  }
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  iVar2 = ECContext::getOptions(Singleton<CarbitECSDK::ECContext>::sInstance);
  uVar5 = (uint)*(byte *)(iVar2 + 0x1003);
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  iVar2 = ECContext::getOptions(Singleton<CarbitECSDK::ECContext>::sInstance);
  uVar7 = (uint)*(byte *)(iVar2 + 0x1004);
  uVar4 = 0;
  uVar8 = uVar5;
  uVar9 = uVar7;
  ecLog(1,1,"DEBUG","[Mirror]openMirror,startAppMirror=%d,supportRVForAdb=%d,isAppMirrorForAdb=%d",0
        ,uVar5,uVar7);
  if (uVar5 == 0) {
LAB_000f76aa:
    ecLog(1,4,"ERROR","[Mirror]openMirror: EC_TRANSPORT_ANDROID_USB_ADB, switch to create AppMirror"
          ,uVar4,uVar8,uVar9);
  }
  else {
    if (uVar7 != 0) {
      local_30 = 0;
      local_2c[0] = operator_new(8);
      *local_2c[0] = (int)&DAT_00318024;
      std::thread::_M_start_thread((thread *)&local_30,local_2c,pthread_create);
      if (local_2c[0] != (int *)0x0) {
        (**(code **)(*local_2c[0] + 4))();
      }
      std::thread::detach((thread *)&local_30);
      if (local_30 != 0) {
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      goto LAB_000f76aa;
    }
    this = operator_new(0x1d8);
    RVMirror::RVMirror(this,param_3,param_4,0,param_8,param_9);
    iVar2 = RVMirror::initialize(this,false);
    if (((iVar2 == 0) &&
        (iVar2 = (**(code **)(*(int *)this + 8))(this,param_5,param_6,param_7), iVar2 == 0)) ||
       ((iVar2 == -6 &&
        ((iVar2 = (*(code *)**(undefined4 **)this)(this,1), iVar2 == 0 &&
         (iVar2 = (**(code **)(*(int *)this + 8))(this,param_5,param_6,param_7), iVar2 == 0)))))) {
      uVar4 = *param_6;
      uVar6 = *param_7;
      *param_1 = this;
      *(undefined4 *)(this + 0x34) = uVar4;
      *(undefined4 *)(this + 0x38) = uVar6;
      return 0;
    }
    ecLog(1,4,"ERROR","[Mirror]openMirror: EC_TRANSPORT_ANDROID_USB_ADB, switch to create AppMirror"
         );
    (**(code **)(*(int *)this + 0x3c))(this);
  }
  pAVar1 = operator_new(0x1a8);
  AppMirror::AppMirror(pAVar1,param_3,0x2aa9,0x2aa8,param_4,0,param_8,param_9);
  iVar2 = initialize(SUB41(pAVar1,0));
  if ((iVar2 != 0) ||
     (iVar2 = (**(code **)(*(int *)pAVar1 + 8))(pAVar1,param_5,param_6,param_7), iVar2 != 0)) {
    pcVar3 = "[Mirror]openMirror: EC_TRANSPORT_ANDROID_USB_ADB, failed to initialize AppMirror";
LAB_000f759e:
    ecLog(1,4,"ERROR",pcVar3);
    (**(code **)(*(int *)pAVar1 + 0x3c))(pAVar1);
    return iVar2;
  }
LAB_000f7700:
  *param_1 = pAVar1;
  return 0;
}
