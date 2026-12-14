// 功能：实现 start：初始化、分配或创建对象并建立所需关联；调用 CarbitECSDK::PXC::start、ecLog、snprintf、DataMemoryBarrier、ECContext::setAppReported，使用字符串 "INFO"，并访问全局量 DAT_0029ecec，根据条件分支处理。
// 名称：start
// 地址：0xfd724
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::PXC::start() */

int __thiscall CarbitECSDK::PXC::start(PXC *this)

{
  string *psVar1;
  C2PService *this_00;
  int iVar2;
  P2CService *this_01;
  int iVar3;
  size_t sVar4;
  uint uVar5;
  bool bVar6;
  char local_6c [20];
  undefined1 *local_58 [2];
  undefined1 auStack_50 [16];
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  ecLog(1,2,"INFO","[PXC]start: begin");
  if (*(int **)this != (int *)0x0) {
    (**(code **)(**(int **)this + 4))();
    *(undefined4 *)this = 0;
  }
  if (*(int **)(this + 4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 4))();
    *(undefined4 *)(this + 4) = 0;
  }
  local_6c[4] = '\0';
  local_6c[5] = '\0';
  local_6c[6] = '\0';
  local_6c[7] = '\0';
  local_6c[0] = '\0';
  local_6c[1] = '\0';
  local_6c[2] = '\0';
  local_6c[3] = '\0';
  local_6c[8] = '\0';
  local_6c[9] = '\0';
  local_6c[10] = '\0';
  local_6c[0xb] = '\0';
  local_6c[0xc] = '\0';
  local_6c[0xd] = '\0';
  local_6c[0xe] = '\0';
  local_6c[0xf] = '\0';
  local_6c[0x10] = '\0';
  local_6c[0x11] = '\0';
  local_6c[0x12] = '\0';
  local_6c[0x13] = '\0';
  snprintf(local_6c,0x14,"tcp:%d",0x2aaa);
  DataMemoryBarrier(0x1b);
  this[0x74] = (PXC)0x0;
  DataMemoryBarrier(0x1b);
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::setAppReported(Singleton<CarbitECSDK::ECContext>::sInstance,false);
  uVar5 = *(uint *)(this + 0x6c);
  bVar6 = 1 < uVar5;
  if (uVar5 != 2) {
    bVar6 = uVar5 != 6;
  }
  if (bVar6 && (uVar5 != 2 && uVar5 != 7)) {
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
               Singleton<CarbitECSDK::DeviceManager>::createInstance);
    psVar1 = Singleton<CarbitECSDK::DeviceManager>::sInstance;
    local_58[0] = auStack_50;
    sVar4 = strlen(local_6c);
    FUN_000fc3f4((string *)local_58,local_6c,local_6c + sVar4);
    local_40[0] = auStack_38;
    sVar4 = strlen(local_6c);
    FUN_000fc3f4(local_40,local_6c,local_6c + sVar4);
    DeviceManager::forward(psVar1,(string *)local_58);
    if (local_40[0] != auStack_38) {
      operator_delete(local_40[0]);
    }
    if (local_58[0] != auStack_50) {
      operator_delete(local_58[0]);
    }
  }
  else {
    ecLog(1,3,&DAT_0029ecec,"[PXC]start: no need to forward");
  }
  this_00 = operator_new(0xb8);
  C2PService::C2PService
            (this_00,(string *)(this + 8),0x2aaa,this + 0x38,*(undefined4 *)(this + 0x70),
             *(undefined4 *)(this + 0x6c),*(undefined4 *)(this + 0x50),this);
  *(C2PService **)this = this_00;
  iVar2 = C2PService::start(this_00);
  if (iVar2 == 0) {
    if (*(int *)(this + 0x6c) == 8) {
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      iVar2 = ECContext::isDisableIphoneQt(Singleton<CarbitECSDK::ECContext>::sInstance);
      if (iVar2 != 0) {
        *(undefined4 *)(this + 0x6c) = 4;
        ecLog(1,1,"DEBUG","[PXC] force to apply EC_TRANSPORT_IOS_USB_MUX");
      }
    }
    this_01 = operator_new(0x298);
    P2CService::P2CService(this_01,(string *)(this + 8),0x2aaa,*(IECCallback **)(this + 0x50),this);
    *(P2CService **)(this + 4) = this_01;
    iVar2 = P2CService::start(this_01);
    if (iVar2 == 0) {
      DataMemoryBarrier(0x1b);
      this[0x74] = (PXC)0x1;
      DataMemoryBarrier(0x1b);
      iVar3 = C2PService::startHeartbeat(*(C2PService **)this);
      if (iVar3 == 0) {
        ecLog(1,1,"DEBUG","[PXC]start: end");
        return 0;
      }
    }
    else {
      ecLog(1,4,"ERROR","[PXC]start: failed to start P2CService");
    }
  }
  else {
    ecLog(1,4,"ERROR","[PXC]start: failed to start C2PService");
  }
  ecLog(1,2,"INFO","[PXC]start: fail");
  stop(this);
  return iVar2;
}
