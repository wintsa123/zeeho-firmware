// 功能：WifiManager：发送 PhoneRly。
// 名称：sendPhoneRly
// 地址：0x144c08
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::WifiManager::sendPhoneRly(int, bool) */

undefined4 __thiscall
CarbitECSDK::WifiManager::sendPhoneRly(WifiManager *this,int param_1,bool param_2)

{
  Value *pVVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_88;
  uint local_84;
  uint local_80;
  undefined4 local_7c;
  Value aVStack_78 [24];
  undefined1 *local_60;
  uint local_5c;
  undefined1 auStack_58 [16];
  undefined **local_48;
  undefined1 *local_44;
  undefined1 auStack_3c [24];

  Json::FastWriter::FastWriter((FastWriter *)&local_48);
  Json::Value::Value(aVStack_78,0);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_78,"status");
  Json::Value::Value((Value *)&local_60,param_2);
  Json::Value::operator=(pVVar1,(Value *)&local_60);
  Json::Value::~Value((Value *)&local_60);
  Json::FastWriter::write_abi_cxx11_((Value *)&local_60);
  local_88 = 0x70000011;
  local_84 = local_5c + 0x10;
  local_80 = local_84 ^ 0x70000011;
  local_7c = 0;
  iVar2 = writeFdExactly(this,param_1,&local_88,0x10);
  uVar3 = 0;
  if (iVar2 != 0) {
    uVar3 = writeFdExactly(this,param_1,local_60,local_5c);
  }
  if (local_60 != auStack_58) {
    operator_delete(local_60);
  }
  Json::Value::~Value(aVStack_78);
  local_48 = &PTR__FastWriter_0032293c;
  if (local_44 != auStack_3c) {
    operator_delete(local_44);
  }
  Json::Writer::~Writer((Writer *)&local_48);
  return uVar3;
}
