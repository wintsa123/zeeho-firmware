// 功能：P2CService：处理 AudioData。
// 名称：handleAudioData
// 地址：0x110654
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011079c) */
/* CarbitECSDK::P2CService::handleAudioData(CarbitECSDK::CmdBase&, void const*, unsigned int) */

undefined4 __thiscall
CarbitECSDK::P2CService::handleAudioData
          (P2CService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this_00;
  void *__dest;
  int iVar3;
  Value *pVVar4;
  char *pcVar5;
  undefined4 uVar6;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var7;
  uint uVar8;
  undefined4 uVar9;
  int local_68 [3];
  undefined4 local_5c;
  Value aVStack_58 [24];
  undefined4 *local_40;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_3c;
  undefined4 auStack_38 [5];

  uVar8 = *(uint *)param_1;
  local_5c = *(undefined4 *)(param_1 + 0xc);
  if (uVar8 == 0x60000010) {
    uVar9 = 2;
  }
  else if (uVar8 < 0x60000011) {
    if (uVar8 != 0x60000000) {
      return 0xfffffffe;
    }
    uVar9 = 1;
  }
  else if (uVar8 == 0x60000020) {
    uVar9 = 3;
  }
  else {
    if (uVar8 != 0x60000030) {
      return 0xfffffffe;
    }
    uVar9 = 4;
  }
  local_68[0] = uVar8 + 1;
  puVar2 = operator_new(0x18);
  uVar6 = *(undefined4 *)param_1;
  ABuffer::ABuffer((ABuffer *)(puVar2 + 2),0);
  *puVar2 = uVar6;
  if (param_3 != 0) {
    ABuffer::resize((ABuffer *)(puVar2 + 2),param_3);
  }
  if (puVar2[4] != 0) {
    puVar2[2] = param_3;
  }
  this_00 = operator_new(0x10);
  *(undefined4 *)(this_00 + 4) = 1;
  *(undefined4 *)(this_00 + 8) = 1;
  __dest = (void *)puVar2[4];
  *(undefined4 **)(this_00 + 0xc) = puVar2;
  *(undefined ***)this_00 = &PTR___Sp_counted_ptr_00322484;
  if (__dest == (void *)0x0) {
    ecLog(1,4,"ERROR","[P2CService]handleAudioData: failed to allocate AudioUnit memory");
  }
  else {
    memcpy(__dest,param_2,param_3);
  }
  p_Var7 = this_00 + 4;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(p_Var7);
    bVar1 = (bool)hasExclusiveAccess(p_Var7);
  } while (!bVar1);
  *(int *)p_Var7 = *(int *)p_Var7 + 1;
  DataMemoryBarrier(0x1b);
  local_40 = puVar2;
  local_3c = this_00;
  iVar3 = postAudioByType(this,uVar9,(Value *)&local_40);
  if (local_3c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_3c);
  }
  pcVar5 = *(char **)param_1;
  if (((byte *)pcVar5 != &__DT_SYMTAB[0xd7a].st_info &&
       (((uint)pcVar5 & 0xffffffef) != 0x30020 &&
       ((byte *)pcVar5 != &__DT_SYMTAB[0x1d77].st_info &&
       pcVar5 !=
       "rbitECSDK14LicenseManager22aesDecryptBase64StringERKNSt7__cxx1112basic_stringIcSt11char_traitsIcESaIcEEES8_RS6_"
       ))) && (((uint)pcVar5 & 0xff000000) != 0x60000000)) {
    Json::Value::Value(aVStack_58,0);
    pVVar4 = (Value *)Json::Value::operator[](aVStack_58,"accept");
    Json::Value::Value((Value *)&local_40,iVar3 == 0);
    Json::Value::operator=(pVVar4,(Value *)&local_40);
    Json::Value::~Value((Value *)&local_40);
    Json::Value::toStyledString_abi_cxx11_((Value *)&local_40);
    iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)local_68,local_40,(uint)local_3c);
    if (iVar3 != 0) {
      if (*(code **)(*(int *)this + 0x14) == getName + 1) {
        pcVar5 = "P2CService";
      }
      else {
        pcVar5 = (char *)(**(code **)(*(int *)this + 0x14))(this);
      }
      ecLog(1,4,"ERROR","[%s]handleAudioData: sendCMD failed, cmdType: 0x%X",pcVar5,uVar8 + 1);
    }
    if (local_40 != auStack_38) {
      operator_delete(local_40);
    }
    Json::Value::~Value(aVStack_58);
  }
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this_00);
  return 0;
}
