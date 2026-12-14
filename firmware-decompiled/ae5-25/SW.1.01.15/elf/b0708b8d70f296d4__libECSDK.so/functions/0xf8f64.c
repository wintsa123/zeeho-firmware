// 功能：实现 initialize：初始化、分配或创建对象并建立所需关联；调用 CarbitECSDK::RVMirror::initialize、ecLog、DeviceManager::getAndroidVersion、std::__cxx11::string::_M_replace、startRV，使用字符串 "INFO"，并访问全局量 LAB_000f8ff6，根据条件分支处理。
// 名称：initialize
// 地址：0xf8f64
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::RVMirror::initialize(bool) */

undefined4 __thiscall CarbitECSDK::RVMirror::initialize(RVMirror *this,bool param_1)

{
  string *psVar1;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  int iVar5;
  int local_6c;
  int local_68 [4];
  undefined1 *local_58 [2];
  undefined1 auStack_50 [16];
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  ecLog(1,2,"INFO","[RVMirror]initialize");
  local_6c = 0;
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
             Singleton<CarbitECSDK::DeviceManager>::createInstance);
  DeviceManager::getAndroidVersion(Singleton<CarbitECSDK::DeviceManager>::sInstance,&local_6c);
  if (local_6c < 0x15) {
    std::__cxx11::string::_M_replace((string *)(this + 0x1a8),0,*(uint *)(this + 0x1ac),"easyrv",6);
  }
  else {
    std::__cxx11::string::_M_replace
              ((string *)(this + 0x1a8),0,*(uint *)(this + 0x1ac),"easyrv_pie",10);
  }
  iVar5 = 1;
  local_68[0] = startRV(this,param_1);
  while (local_68[0] != 0) {
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    iVar2 = ECContext::isPhoneConnected(Singleton<CarbitECSDK::ECContext>::sInstance);
    if (iVar2 != 0) {
      clearRV();
    }
    if (iVar5 == 2) goto LAB_000f8ff6;
    iVar5 = 2;
    local_68[0] = startRV(this,param_1);
  }
  if (iVar5 == 1) {
    local_68[1] = local_68[0];
    local_68[2] = local_68[0];
    local_68[3] = local_68[0];
    sprintf((char *)local_68,"tcp:%d",0x29d6);
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
               Singleton<CarbitECSDK::DeviceManager>::createInstance);
    local_58[0] = auStack_50;
    sVar3 = strlen((char *)local_68);
    psVar1 = (string *)Singleton<CarbitECSDK::DeviceManager>::sInstance;
    FUN_000f7d14((string *)local_58,local_68,(char *)((int)local_68 + sVar3));
    local_40[0] = auStack_38;
    sVar3 = strlen((char *)local_68);
    FUN_000f7d14(local_40,local_68,(char *)((int)local_68 + sVar3));
    DeviceManager::forward(psVar1,(string *)local_58);
    if (local_40[0] != auStack_38) {
      operator_delete(local_40[0]);
    }
    if (local_58[0] != auStack_50) {
      operator_delete(local_58[0]);
    }
    sprintf((char *)local_68,"tcp:%d",0x29d7);
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
               Singleton<CarbitECSDK::DeviceManager>::createInstance);
    local_58[0] = auStack_50;
    sVar3 = strlen((char *)local_68);
    psVar1 = (string *)Singleton<CarbitECSDK::DeviceManager>::sInstance;
    FUN_000f7d14((string *)local_58,local_68,(char *)((int)local_68 + sVar3));
    local_40[0] = auStack_38;
    sVar3 = strlen((char *)local_68);
    FUN_000f7d14(local_40,local_68,(char *)((int)local_68 + sVar3));
    DeviceManager::forward(psVar1,(string *)local_58);
    if (local_40[0] != auStack_38) {
      operator_delete(local_40[0]);
    }
    uVar4 = 0;
    if (local_58[0] != auStack_50) {
      operator_delete(local_58[0]);
      return 0;
    }
  }
  else {
LAB_000f8ff6:
    uVar4 = 0xfffffffd;
    ecLog(1,4,"ERROR","[RVMirror]initialize: failed to startRV");
  }
  return uVar4;
}
