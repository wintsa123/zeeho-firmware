// 功能：P2CService：处理 RemoteAuthResult。
// 名称：handleRemoteAuthResult
// 地址：0x10a0fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::P2CService::handleRemoteAuthResult(CarbitECSDK::CmdBase&, void const*, unsigned int)
    */

undefined4 __thiscall
CarbitECSDK::P2CService::handleRemoteAuthResult
          (P2CService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 local_118 [3];
  undefined4 local_10c;
  Value aVStack_108 [28];
  char *local_ec [2];
  char acStack_e4 [16];
  undefined1 *local_d4;
  undefined4 uStack_d0;
  undefined1 local_cc [16];
  Reader aRStack_bc [156];

  Json::Value::Value(aVStack_108,0);
  Json::Reader::Reader(aRStack_bc);
  local_ec[0] = acStack_e4;
  FUN_00109cf0(local_ec,param_2,(int)param_2 + param_3);
  uVar3 = *(undefined4 *)param_1;
  uStack_d0 = 0;
  local_cc[0] = 0;
  pcVar2 = local_ec[0];
  local_d4 = local_cc;
  ecLog(1,1,"DEBUG","[P2CService]handleRemoteAuthResult: %s, length %d, cmdType 0X%x",local_ec[0],
        param_3,uVar3);
  local_10c = *(undefined4 *)(param_1 + 0xc);
  local_118[0] = 0x20011;
  iVar1 = PXCService::sendCMD((PXCService *)this,(CmdBase *)local_118,(void *)0x0,0);
  if (iVar1 != 0) {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar2 = "P2CService";
    }
    else {
      pcVar2 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    param_3 = 0x20011;
    ecLog(1,4,"ERROR","[%s]handleRemoteAuthResult: sendCMD failed, cmdType: 0x%X",pcVar2,0x20011,
          uVar3);
  }
  ecLog(1,3,&DAT_0029ecec,"[P2CService]handleRemoteAuthResult: the command is not handle",pcVar2,
        param_3,uVar3);
  if (local_d4 != local_cc) {
    operator_delete(local_d4);
  }
  if (local_ec[0] != acStack_e4) {
    operator_delete(local_ec[0]);
  }
  Json::Reader::~Reader(aRStack_bc);
  Json::Value::~Value(aVStack_108);
  return 0;
}
