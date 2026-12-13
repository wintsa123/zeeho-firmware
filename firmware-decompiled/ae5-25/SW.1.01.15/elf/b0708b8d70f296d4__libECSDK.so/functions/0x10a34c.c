// 功能：P2CService：处理 UnSupport。
// 名称：handleUnSupport
// 地址：0x10a34c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::P2CService::handleUnSupport(CarbitECSDK::CmdBase&) */

undefined4 __thiscall CarbitECSDK::P2CService::handleUnSupport(P2CService *this,CmdBase *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 local_18 [3];
  undefined4 local_c;

  local_c = *(undefined4 *)(param_1 + 0xc);
  local_18[0] = 0x80000010;
  iVar1 = PXCService::sendCMD((PXCService *)this,(CmdBase *)local_18,(void *)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  if (*(code **)(*(int *)this + 0x14) == getName + 1) {
    pcVar2 = "P2CService";
  }
  else {
    pcVar2 = (char *)(**(code **)(*(int *)this + 0x14))(this);
  }
  ecLog(1,4,"ERROR","[%s]handleUnSupport: sendCMD failed, cmdType: 0x%X",pcVar2,0x80000010);
  return 0;
}
