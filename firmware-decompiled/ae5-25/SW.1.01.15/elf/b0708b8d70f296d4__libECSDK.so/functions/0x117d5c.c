// 功能：PXCService：发送 CMD。
// 名称：sendCMD
// 地址：0x117d5c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::PXCService::sendCMD(CarbitECSDK::CmdBase&, void const*, unsigned int) */

undefined4 __thiscall
CarbitECSDK::PXCService::sendCMD(PXCService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  if (*(int *)(this + 0x20) == 0) {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar3 = "PXCService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))();
    }
    ecLog(1,4,"ERROR","[%s]sendCMD: mSocket not initialized",pcVar3);
    return 0xfffffffd;
  }
  if (param_2 == (void *)0x0 || param_3 == 0) {
    puVar1 = (uint *)getSendBuf(this,0x10);
    if (puVar1 == (uint *)0x0) {
      uVar6 = 0x10;
LAB_00117e40:
      if (*(code **)(*(int *)this + 0x14) == getName + 1) {
        pcVar3 = "PXCService";
      }
      else {
        pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
      }
      ecLog(1,4,"ERROR","%s, sendCMD: getSendBuf failed, {length: %d}",pcVar3,uVar6);
      return 0xfffffffd;
    }
    uVar5 = *(uint *)param_1;
    uVar4 = *(uint *)(param_1 + 0xc);
    uVar6 = 0x10;
    puVar1[1] = 0x10;
    *puVar1 = uVar5;
    puVar1[2] = uVar5 ^ 0x10;
    puVar1[3] = uVar4;
  }
  else {
    uVar6 = param_3 + 0x10;
    puVar1 = (uint *)getSendBuf(this,uVar6);
    if (puVar1 == (uint *)0x0) goto LAB_00117e40;
    uVar5 = *(uint *)param_1;
    uVar4 = *(uint *)(param_1 + 0xc);
    puVar1[1] = uVar6;
    *puVar1 = uVar5;
    puVar1[2] = uVar5 ^ uVar6;
    puVar1[3] = uVar4;
    if (0x10 < uVar6) {
      memcpy(puVar1 + 4,param_2,param_3);
    }
  }
  uVar4 = (**(code **)(**(int **)(this + 0x20) + 0x1c))(*(int **)(this + 0x20),puVar1,uVar6,1);
  if (uVar4 == uVar6) {
    recycleSendBuf(this);
    uVar2 = 0;
  }
  else {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar3 = "PXCService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendCMD:send failed, {length: %d}",pcVar3,uVar6);
    uVar2 = 0xfffffffd;
  }
  return uVar2;
}
