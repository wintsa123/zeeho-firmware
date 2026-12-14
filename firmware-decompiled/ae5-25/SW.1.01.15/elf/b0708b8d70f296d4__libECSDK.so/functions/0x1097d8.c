// 功能：实现 start：初始化、分配或创建对象并建立所需关联；调用 CarbitECSDK::C2PService::start、ecLog、operator_new、C2PSocket::C2PSocket、Socket::open，使用字符串 "INFO"，根据条件分支处理，读写参数对象字段。
// 名称：start
// 地址：0x1097d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::C2PService::start() */

int __thiscall CarbitECSDK::C2PService::start(C2PService *this)

{
  C2PSocket *this_00;
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;

  ecLog(1,2,"INFO","[C2PService]start: begin");
  if (*(int *)(this + 0x20) == 0) {
    this_00 = operator_new(0x3c);
    C2PSocket::C2PSocket(this_00,(string *)(this + 4),*(int *)(this + 0x1c),*(void **)(this + 0x7c))
    ;
    *(C2PSocket **)(this + 0x20) = this_00;
    iVar1 = Socket::open((Socket *)this_00);
    if (iVar1 == 0) {
      uVar3 = *(undefined4 *)(*(int *)(this + 0x20) + 0x20);
      *(undefined4 *)(*(int *)(this + 0x20) + 0x20) = 0;
      iVar1 = (**(code **)(*(int *)this + 0x24))(this,0x10000,0x10001);
      if (iVar1 == 0) {
        iVar1 = sendReqEnableEnc(this);
        if (iVar1 == 0) {
          iVar1 = sendAuthReqClientInfo(this);
          if (iVar1 == 0) {
            iVar1 = sendExtraClientInfo(this);
            if (iVar1 == 0) {
              *(undefined4 *)(*(int *)(this + 0x20) + 0x20) = uVar3;
              ecLog(1,1,"DEBUG","[C2PService]start: end");
              return 0;
            }
            if (*(code **)(*(int *)this + 0x14) == getName + 1) {
              pcVar2 = "C2PService";
            }
            else {
              pcVar2 = (char *)(**(code **)(*(int *)this + 0x14))(this);
            }
            ecLog(1,4,"ERROR","[%s]start: sendExtraClientInfo failed",pcVar2);
          }
          else {
            if (*(code **)(*(int *)this + 0x14) == getName + 1) {
              pcVar2 = "C2PService";
            }
            else {
              pcVar2 = (char *)(**(code **)(*(int *)this + 0x14))(this);
            }
            ecLog(1,4,"ERROR","[%s]start: sendClientInfo failed",pcVar2);
          }
        }
        else {
          if (*(code **)(*(int *)this + 0x14) == getName + 1) {
            pcVar2 = "C2PService";
          }
          else {
            pcVar2 = (char *)(**(code **)(*(int *)this + 0x14))(this);
          }
          ecLog(1,4,"ERROR","[%s]start: sendReqEnableEnc failed",pcVar2);
        }
      }
      else {
        if (*(code **)(*(int *)this + 0x14) == getName + 1) {
          pcVar2 = "C2PService";
        }
        else {
          pcVar2 = (char *)(**(code **)(*(int *)this + 0x14))(this);
        }
        ecLog(1,4,"ERROR","[%s]start: sendConnectType failed",pcVar2);
      }
    }
    else {
      if (*(code **)(*(int *)this + 0x14) == getName + 1) {
        pcVar2 = "C2PService";
      }
      else {
        pcVar2 = (char *)(**(code **)(*(int *)this + 0x14))(this);
      }
      iVar1 = -5;
      ecLog(1,4,"ERROR","[%s]start: Socket open failed",pcVar2);
    }
    (**(code **)(*(int *)this + 0xc))(this);
    ecLog(1,2,"INFO","[C2PService]start: fail",pcVar2);
  }
  else {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar2 = "C2PService";
    }
    else {
      pcVar2 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    iVar1 = -1;
    ecLog(1,4,"ERROR","[%s]start: {ip:%s, port: %d} already started",pcVar2,
          *(undefined4 *)(this + 4),*(undefined4 *)(this + 0x1c));
  }
  return iVar1;
}
