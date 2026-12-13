// 功能：OTAManager：打开 FtpCtrlConnection。
// 名称：openFtpCtrlConnection
// 地址：0x13e4b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::openFtpCtrlConnection() */

undefined4 __thiscall CarbitECSDK::OTAManager::openFtpCtrlConnection(OTAManager *this)

{
  int iVar1;
  Socket *this_00;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 *local_48;
  undefined4 local_44;
  undefined1 local_40 [16];
  undefined1 *local_30;
  undefined4 local_2c;
  undefined1 local_28 [16];

  local_44 = 0;
  local_40[0] = 0;
  local_2c = 0;
  local_28[0] = 0;
  local_48 = local_40;
  local_30 = local_28;
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  iVar1 = ECContext::getPXCIp(Singleton<CarbitECSDK::ECContext>::sInstance,(string *)&local_30);
  if (iVar1 == 0) {
    if (*(int **)(this + 0xb4) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0xb4) + 0xc))();
      if (*(int **)(this + 0xb4) != (int *)0x0) {
        (**(code **)(**(int **)(this + 0xb4) + 4))();
      }
      *(undefined4 *)(this + 0xb4) = 0;
    }
    puVar3 = local_30;
    ecLog(1,1,"DEBUG","[OTAManager]openFtpCtrlConnection: ip=%s",local_30);
    this_00 = operator_new(0x38);
    Socket::Socket(this_00,(string *)&local_30,0x2b12);
    *(Socket **)(this + 0xb4) = this_00;
    iVar1 = Socket::open(this_00);
    if (iVar1 == 0) {
      uVar2 = recvFtpCommandReply(this,(string *)&local_48);
      goto LAB_0013e550;
    }
    ecLog(1,4,"ERROR","[OTAManager]openFtpConnection: failed to open CtrlSocket",puVar3);
  }
  else {
    ecLog(1,4,"ERROR","[OTAManager]openFtpCtrlConnection: failed to get ip of pxc");
  }
  uVar2 = 0xfffffffd;
LAB_0013e550:
  if (local_30 != local_28) {
    operator_delete(local_30);
  }
  if (local_48 != local_40) {
    operator_delete(local_48);
  }
  return uVar2;
}
