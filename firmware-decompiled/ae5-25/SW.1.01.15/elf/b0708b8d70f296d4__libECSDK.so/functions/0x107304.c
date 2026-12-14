// 功能：实现 heartBeatLoop：处理相关业务逻辑；调用 CarbitECSDK::C2PService::heartBeatLoop、ecLog、DataMemoryBarrier、ECContext::getTransportLoop、sendHeartbeat，使用字符串 "INFO"，并访问全局量 LAB_001073ec，根据条件分支处理。
// 名称：heartBeatLoop
// 地址：0x107304
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::C2PService::heartBeatLoop(void*) */

void CarbitECSDK::C2PService::heartBeatLoop(void *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  bool local_29 [5];

  pcVar4 = (char *)((int)param_1 + 0x58);
  local_29[0] = true;
  iVar5 = 0;
  ecLog(1,2,"INFO","[C2PService]heartBeatLoop: begin");
  DataMemoryBarrier(0x1b);
  cVar1 = *pcVar4;
  DataMemoryBarrier(0x1b);
  while (cVar1 != '\0') {
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    iVar2 = ECContext::getTransportLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
    if (iVar2 == 0) break;
    if (local_29[0] == false) {
LAB_001073ec:
      iVar2 = sendHeartbeat(param_1);
      if (iVar2 != 0) {
LAB_001073f6:
        DataMemoryBarrier(0x1b);
        *pcVar4 = '\0';
        DataMemoryBarrier(0x1b);
      }
    }
    else {
      iVar5 = sendRunningLog(param_1,local_29);
      if (iVar5 < 1) {
        if (iVar5 == 0) goto LAB_001073ec;
        goto LAB_001073f6;
      }
    }
    iVar2 = 0x1e;
    do {
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      if (*pcVar4 == '\0') break;
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      iVar3 = ECContext::getTransportLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
      if (iVar3 == 0) break;
      Util::sleep(100);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    ecLog(1,1,"DEBUG","[C2PService]heartBeatLoop ING ret = %d",iVar5);
    DataMemoryBarrier(0x1b);
    cVar1 = *pcVar4;
    DataMemoryBarrier(0x1b);
  }
  ecLog(1,2,"INFO","[C2PService]heartBeatLoop: end");
  return;
}
