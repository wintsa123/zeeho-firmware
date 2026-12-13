// 功能：C2PService：发送 RunningLog。
// 名称：sendRunningLog
// 地址：0xfdc34
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::C2PService::sendRunningLog(bool&) */

int __thiscall CarbitECSDK::C2PService::sendRunningLog(C2PService *this,bool *param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  Value *pVVar4;
  char *pcVar5;
  size_t sVar6;
  bool bVar7;
  int local_98 [4];
  Value aVStack_88 [24];
  undefined1 *local_70;
  int local_6c;
  undefined1 auStack_68 [16];
  uint *local_58;
  uint local_54;
  uint local_50 [4];
  uint *local_40;
  size_t local_3c;
  uint local_38 [5];

  getKeyLogCache_abi_cxx11_((CarbitECSDK *)&local_70);
  Json::Value::Value(aVStack_88,0);
  local_50[0] = local_50[0] & 0xffffff00;
  local_54 = 0;
  local_58 = local_50;
  if (local_6c == 0) {
    iVar3 = local_6c;
    goto LAB_000fdc68;
  }
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x5c));
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar3);
  }
  pVVar4 = (Value *)Json::Value::operator[](aVStack_88,"log");
  Json::Value::Value((Value *)&local_40,(string *)&local_70);
  Json::Value::operator=(pVVar4,(Value *)&local_40);
  Json::Value::~Value((Value *)&local_40);
  Json::Value::toStyledString_abi_cxx11_((Value *)&local_40);
  uVar2 = local_50[0];
  puVar1 = local_58;
  if (local_40 == local_38) {
    sVar6 = local_3c;
    if (local_3c != 0) {
      if (local_3c == 1) {
        *(undefined1 *)local_58 = (undefined1)local_38[0];
        sVar6 = local_3c;
      }
      else {
        memcpy(local_58,local_38,local_3c);
        sVar6 = local_3c;
      }
    }
    *(undefined1 *)((int)local_58 + sVar6) = 0;
    local_54 = sVar6;
  }
  else {
    bVar7 = local_58 == local_50;
    local_58 = local_40;
    local_54 = local_3c;
    if ((bVar7) || (local_50[0] = local_38[0], puVar1 == (uint *)0x0)) {
      local_50[0] = local_38[0];
      local_40 = local_38;
    }
    else {
      local_40 = puVar1;
      local_38[0] = uVar2;
    }
  }
  local_3c = 0;
  *(undefined1 *)local_40 = 0;
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  iVar3 = PXCService::sendCMD((PXCService *)this,0x10780,local_58,local_54);
  if (iVar3 == 0) {
    iVar3 = PXCService::recvCMD((PXCService *)this,(CmdBase *)local_98,(ABuffer *)(this + 0x28));
    if (iVar3 != 0) {
      ecLog(1,4,"ERROR","[C2PService]sendRunningLog: recv rly failed");
      goto LAB_000fdd40;
    }
    if (local_98[0] == -0x7ffffff0) {
      ecLog(1,3,&DAT_0029ecec,"[C2PService]sendRunningLog: phone no support recv log");
      *param_1 = false;
      iVar3 = 0;
    }
    else {
      if (local_98[0] != 0x10781) {
        ecLog(1,4,"ERROR","[C2PService]sendRunningLog: recv wrong rly cmd=OX%X",local_98[0]);
        goto LAB_000fdd40;
      }
      iVar3 = local_6c;
    }
  }
  else {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar5 = "C2PService";
    }
    else {
      pcVar5 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendRunningLog: send CMD failed, cmdType=0x%X",pcVar5,0x10780);
LAB_000fdd40:
    iVar3 = -3;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x5c));
  if (local_58 != local_50) {
    operator_delete(local_58);
  }
LAB_000fdc68:
  Json::Value::~Value(aVStack_88);
  if (local_70 != auStack_68) {
    operator_delete(local_70);
  }
  return iVar3;
}
