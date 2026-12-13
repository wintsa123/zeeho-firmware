// 功能：PXC：发送 BTCallData。
// 名称：sendBTCallData
// 地址：0xfd0cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::PXC::sendBTCallData(CarbitECSDK::ECBTCallDataType,
   CarbitECSDK::ECBTCallDataUploadState, CarbitECSDK::ECBTCallData*, unsigned char) */

undefined4 __thiscall
CarbitECSDK::PXC::sendBTCallData(PXC *this,int param_2,int param_3,char *param_4,uint param_5)

{
  PXCService *this_00;
  int iVar1;
  Value *pVVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 *puVar5;
  Value aVStack_88 [24];
  Value aVStack_70 [24];
  int aiStack_58 [6];
  undefined1 *puStack_40;
  uint uStack_3c;
  undefined1 auStack_38 [24];

  this_00 = *(PXCService **)this;
  param_5 = param_5 & 0xff;
  if (this_00 == (PXCService *)0x0) {
    ecLog(1,4,"ERROR","[PXC]ECBTCallDataUploadState: mC2PService not initialized");
    return 0xfffffffd;
  }
  if ((param_3 == 1) && (param_5 == 0 || param_4 == (char *)0x0)) {
    ecLog(1,4,"ERROR","[C2PService]sendBTCallData: param error");
    return 0xfffffffe;
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this_00 + 0x5c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  Json::Value::Value(aVStack_88,0);
  Json::Value::Value(aVStack_70,0);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_88,"state");
  Json::Value::Value((Value *)&puStack_40,param_3);
  Json::Value::operator=(pVVar2,(Value *)&puStack_40);
  Json::Value::~Value((Value *)&puStack_40);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_88,"type");
  Json::Value::Value((Value *)&puStack_40,param_2);
  Json::Value::operator=(pVVar2,(Value *)&puStack_40);
  Json::Value::~Value((Value *)&puStack_40);
  if (param_3 == 1) {
    if (param_5 != 0) {
      uVar4 = 0;
      do {
        Json::Value::Value((Value *)aiStack_58,0);
        pVVar2 = (Value *)Json::Value::operator[]((Value *)aiStack_58,"name");
        Json::Value::Value((Value *)&puStack_40,param_4);
        Json::Value::operator=(pVVar2,(Value *)&puStack_40);
        Json::Value::~Value((Value *)&puStack_40);
        pVVar2 = (Value *)Json::Value::operator[]((Value *)aiStack_58,"number");
        Json::Value::Value((Value *)&puStack_40,param_4 + 0x80);
        Json::Value::operator=(pVVar2,(Value *)&puStack_40);
        Json::Value::~Value((Value *)&puStack_40);
        pVVar2 = (Value *)Json::Value::operator[]((Value *)aiStack_58,"location");
        Json::Value::Value((Value *)&puStack_40,param_4 + 0x9e);
        Json::Value::operator=(pVVar2,(Value *)&puStack_40);
        Json::Value::~Value((Value *)&puStack_40);
        if (param_2 == 1) {
          pVVar2 = (Value *)Json::Value::operator[]((Value *)aiStack_58,"dateTime");
          Json::Value::Value((Value *)&puStack_40,param_4 + 0xde);
          Json::Value::operator=(pVVar2,(Value *)&puStack_40);
          Json::Value::~Value((Value *)&puStack_40);
          pVVar2 = (Value *)Json::Value::operator[]((Value *)aiStack_58,"duration");
          Json::Value::Value((Value *)&puStack_40,*(uint *)(param_4 + 0xf4));
          Json::Value::operator=(pVVar2,(Value *)&puStack_40);
          Json::Value::~Value((Value *)&puStack_40);
          pVVar2 = (Value *)Json::Value::operator[]((Value *)aiStack_58,"type");
          Json::Value::Value((Value *)&puStack_40,*(int *)(param_4 + 0xf8));
          Json::Value::operator=(pVVar2,(Value *)&puStack_40);
          Json::Value::~Value((Value *)&puStack_40);
        }
        Json::Value::append(aVStack_70,(Value *)aiStack_58);
        uVar4 = uVar4 + 1;
        Json::Value::~Value((Value *)aiStack_58);
        param_4 = param_4 + 0xfc;
      } while (uVar4 != param_5);
    }
    pVVar2 = (Value *)Json::Value::operator[](aVStack_88,"cnt");
    Json::Value::Value((Value *)&puStack_40,param_5);
    Json::Value::operator=(pVVar2,(Value *)&puStack_40);
    Json::Value::~Value((Value *)&puStack_40);
    if (param_2 == 1) {
      pVVar2 = (Value *)Json::Value::operator[](aVStack_88,"callRecords");
      Json::Value::Value((Value *)&puStack_40,aVStack_70);
      Json::Value::operator=(pVVar2,(Value *)&puStack_40);
    }
    else {
      pVVar2 = (Value *)Json::Value::operator[](aVStack_88,"phoneBook");
      Json::Value::Value((Value *)&puStack_40,aVStack_70);
      Json::Value::operator=(pVVar2,(Value *)&puStack_40);
    }
    Json::Value::~Value((Value *)&puStack_40);
  }
  Json::Value::toStyledString_abi_cxx11_((Value *)&puStack_40);
  puVar5 = puStack_40;
  ecLog(1,4,"ERROR","[C2PService]sendBTCallData: sendCMD =%s",puStack_40);
  iVar1 = PXCService::sendCMD(this_00,0x106c0,puStack_40,uStack_3c);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD(this_00,(CmdBase *)aiStack_58,(ABuffer *)(this_00 + 0x28));
    if (iVar1 == 0) {
      uVar3 = 0;
      if (aiStack_58[0] == 0x106c1) goto LAB_0010623e;
      ecLog(1,4,"ERROR","[C2PService]sendBTCallData: recv wrong rly cmd=OX%X",aiStack_58[0]);
    }
    else {
      ecLog(1,4,"ERROR","[C2PService]sendBTCallData: recv rly failed",puVar5);
    }
  }
  else {
    ecLog(1,4,"ERROR","[C2PService]sendBTCallData: sendCMD failed",puVar5);
  }
  uVar3 = 0xfffffffd;
LAB_0010623e:
  if (puStack_40 != auStack_38) {
    operator_delete(puStack_40);
  }
  Json::Value::~Value(aVStack_70);
  Json::Value::~Value(aVStack_88);
  pthread_mutex_unlock((pthread_mutex_t *)(this_00 + 0x5c));
  return uVar3;
}
