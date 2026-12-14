// 功能：实现 start：初始化、分配或创建对象并建立所需关联；调用 CarbitECSDK::P2CService::start、ecLog、operator_new、P2CSocket::P2CSocket、Socket::open，使用字符串 "INFO"，根据条件分支处理，读写参数对象字段。
// 名称：start
// 地址：0x1165b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::P2CService::start() */

undefined4 __thiscall CarbitECSDK::P2CService::start(P2CService *this)

{
  P2CSocket *this_00;
  int iVar1;
  char *pcVar2;
  uint uVar3;
  thread *ptVar4;
  undefined4 uVar5;
  P2CService *local_1c;

  ecLog(1,2,"INFO","[P2CService]start: begin");
  if (*(int *)(this + 0x20) == 0) {
    this_00 = operator_new(0x3c);
    P2CSocket::P2CSocket
              (this_00,(string *)(this + 4),*(int *)(this + 0x1c),*(void **)(this + 0x290));
    *(P2CSocket **)(this + 0x20) = this_00;
    iVar1 = Socket::open((Socket *)this_00);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*(int *)this + 0x24))(this,0x20000,0x20001);
      if (iVar1 == 0) {
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        iVar1 = ECContext::getPhoneSupportEnc(Singleton<CarbitECSDK::ECContext>::sInstance);
        if ((iVar1 == 0) || (iVar1 = (**(code **)(*(int *)this + 0x10))(this), iVar1 == 0)) {
          if ((*(PXC **)(this + 0x290) == (PXC *)0x0) ||
             (uVar3 = PXC::getTransportType(*(PXC **)(this + 0x290)), 1 < uVar3)) {
            uVar5 = 0xffffffff;
          }
          else {
            uVar5 = 4;
          }
          iVar1 = (**(code **)(**(int **)(this + 0x20) + 0x10))
                            (*(int **)(this + 0x20),this + 0x24,1,uVar5);
          if (iVar1 == 0) {
            DataMemoryBarrier(0x1b);
            this[0x5c] = (P2CService)0x1;
            DataMemoryBarrier(0x1b);
            local_1c = this;
            ptVar4 = operator_new(4);
            std::thread::thread<void(&)(void*),CarbitECSDK::P2CService*>(ptVar4,ttsVRLoop,&local_1c)
            ;
            *(thread **)(this + 0x48) = ptVar4;
            local_1c = this;
            ptVar4 = operator_new(4);
            std::thread::thread<void(&)(void*),CarbitECSDK::P2CService*>
                      (ptVar4,talkieLoop,&local_1c);
            *(thread **)(this + 0x4c) = ptVar4;
            local_1c = this;
            ptVar4 = operator_new(4);
            std::thread::thread<void(&)(void*),CarbitECSDK::P2CService*>(ptVar4,musicLoop,&local_1c)
            ;
            *(thread **)(this + 0x50) = ptVar4;
            local_1c = this;
            ptVar4 = operator_new(4);
            std::thread::thread<void(&)(void*),CarbitECSDK::P2CService*>(ptVar4,hudLoop,&local_1c);
            *(thread **)(this + 0x54) = ptVar4;
            local_1c = this;
            ptVar4 = operator_new(4);
            std::thread::thread<void(&)(void*),CarbitECSDK::P2CService*>(ptVar4,touchLoop,&local_1c)
            ;
            *(thread **)(this + 0x58) = ptVar4;
            if ((((*(int *)(this + 0x48) != 0) && (*(int *)(this + 0x4c) != 0)) &&
                (*(int *)(this + 0x50) != 0)) && (*(int *)(this + 0x54) != 0)) {
              DataMemoryBarrier(0x1b);
              this[0x294] = (P2CService)0x0;
              DataMemoryBarrier(0x1b);
              DataMemoryBarrier(0x1b);
              this[0x295] = (P2CService)0x0;
              DataMemoryBarrier(0x1b);
              DataMemoryBarrier(0x1b);
              this[0x296] = (P2CService)0x0;
              DataMemoryBarrier(0x1b);
              DataMemoryBarrier(0x1b);
              this[0x297] = (P2CService)0x0;
              DataMemoryBarrier(0x1b);
              ecLog(1,1,"DEBUG","[P2CService]start: end");
              return 0;
            }
            uVar5 = 0xfffffffd;
            ecLog(1,4,"ERROR","[P2CService]start: failed to start audioLoop thread");
          }
          else {
            if (*(code **)(*(int *)this + 0x14) == getName + 1) {
              pcVar2 = "P2CService";
            }
            else {
              pcVar2 = (char *)(**(code **)(*(int *)this + 0x14))(this);
            }
            uVar5 = 0xfffffffd;
            ecLog(1,4,"ERROR","[%s]start: startSelect failed",pcVar2);
          }
        }
        else {
          if (*(code **)(*(int *)this + 0x14) == getName + 1) {
            pcVar2 = "P2CService";
          }
          else {
            pcVar2 = (char *)(**(code **)(*(int *)this + 0x14))(this);
          }
          uVar5 = 0xfffffffd;
          ecLog(1,4,"ERROR","[%s]start: connectTLS failed",pcVar2);
        }
      }
      else {
        if (*(code **)(*(int *)this + 0x14) == getName + 1) {
          pcVar2 = "P2CService";
        }
        else {
          pcVar2 = (char *)(**(code **)(*(int *)this + 0x14))(this);
        }
        uVar5 = 0xfffffffd;
        ecLog(1,4,"ERROR","[%s]start: sendConnectType failed",pcVar2);
      }
    }
    else {
      if (*(code **)(*(int *)this + 0x14) == getName + 1) {
        pcVar2 = "P2CService";
      }
      else {
        pcVar2 = (char *)(**(code **)(*(int *)this + 0x14))(this);
      }
      uVar5 = 0xfffffffb;
      ecLog(1,4,"ERROR","[%s]start: Socket open failed",pcVar2);
    }
    ecLog(1,2,"INFO","[P2CService]start: fail");
    (**(code **)(*(int *)this + 0xc))(this);
  }
  else {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar2 = "P2CService";
    }
    else {
      pcVar2 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    uVar5 = 0xffffffff;
    ecLog(1,4,"ERROR","[%s]start: {ip:%s, port: %d} already started",pcVar2,
          *(undefined4 *)(this + 4),*(undefined4 *)(this + 0x1c));
  }
  return uVar5;
}
