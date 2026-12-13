// 功能：C2PService：发送 GetPageIcon。
// 名称：sendGetPageIcon
// 地址：0x1055b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::C2PService::sendGetPageIcon(int*, int) */

undefined4 __thiscall
CarbitECSDK::C2PService::sendGetPageIcon(C2PService *this,int *param_1,int param_2)

{
  int iVar1;
  Value *pVVar2;
  undefined4 uVar3;
  int *piVar4;
  int local_80 [4];
  Value aVStack_70 [24];
  Value aVStack_58 [24];
  undefined1 *local_40;
  uint local_3c;
  undefined1 auStack_38 [20];

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x5c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  Json::Value::Value(aVStack_70,0);
  Json::Value::Value(aVStack_58,0);
  if (param_2 == 0) {
    Json::Value::Value((Value *)&local_40,0);
    Json::Value::append(aVStack_58,(Value *)&local_40);
    Json::Value::~Value((Value *)&local_40);
    Json::Value::clear(aVStack_58);
  }
  else if (0 < param_2) {
    piVar4 = param_1 + -1;
    iVar1 = 0;
    do {
      piVar4 = piVar4 + 1;
      Json::Value::Value((Value *)&local_40,*piVar4);
      Json::Value::append(aVStack_58,(Value *)&local_40);
      iVar1 = iVar1 + 1;
      Json::Value::~Value((Value *)&local_40);
    } while (param_2 != iVar1);
  }
  pVVar2 = (Value *)Json::Value::operator[](aVStack_70,"page");
  Json::Value::Value((Value *)&local_40,aVStack_58);
  Json::Value::operator=(pVVar2,(Value *)&local_40);
  Json::Value::~Value((Value *)&local_40);
  Json::Value::toStyledString_abi_cxx11_((Value *)&local_40);
  iVar1 = PXCService::sendCMD((PXCService *)this,0x10620,local_40,local_3c);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD((PXCService *)this,(CmdBase *)local_80,(ABuffer *)(this + 0x28));
    if (iVar1 == 0) {
      uVar3 = 0;
      if (local_80[0] == 0x10621) goto LAB_00105672;
      ecLog(1,4,"ERROR","[C2PService]sendGetPageIcon: recv wrong rly cmd=OX%X",local_80[0]);
    }
    else {
      ecLog(1,4,"ERROR","[C2PService]sendGetPageIcon: recv rly failed");
    }
  }
  else {
    ecLog(1,4,"ERROR","[C2PService]sendGetPageIcon: sendCMD failed");
  }
  uVar3 = 0xfffffffd;
LAB_00105672:
  if (local_40 != auStack_38) {
    operator_delete(local_40);
  }
  Json::Value::~Value(aVStack_58);
  Json::Value::~Value(aVStack_70);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x5c));
  return uVar3;
}
