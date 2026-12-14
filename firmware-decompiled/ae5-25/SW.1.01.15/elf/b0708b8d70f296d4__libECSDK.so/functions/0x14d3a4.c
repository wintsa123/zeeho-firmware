// 功能：实现 LLQGotZoneData：处理相关业务逻辑；调用 mDNS_Lock_、DNSTypeName、LogMsgWithLevel、nta、zoneInfo，使用字符串 "LLQGotZoneData"，并访问全局量 LAB_0014d402，根据条件分支处理。
// 名称：LLQGotZoneData
// 地址：0x14d3a4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void LLQGotZoneData(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;

  iVar5 = *(int *)(param_3 + 0x328);
  mDNS_Lock_(param_1,"LLQGotZoneData");
  puVar6 = (undefined4 *)(iVar5 + 0xe0);
  *puVar6 = 0;
  *(undefined4 *)(iVar5 + 0xe4) = 0;
  *(undefined4 *)(iVar5 + 0xe8) = 0;
  *(undefined4 *)(iVar5 + 0xec) = 0;
  *(undefined4 *)(iVar5 + 0xf0) = 0;
  *(undefined2 *)(iVar5 + 0xf4) = 0;
  if (param_2 == 0) {
    if (*(short *)(param_3 + 0x30a) != 0) {
      if (*(int *)(param_3 + 0x30c) == 4) {
        if (*(int *)(param_3 + 0x310) != 0) goto LAB_0014d402;
      }
      else if ((*(int *)(param_3 + 0x30c) != 6) ||
              (((*(int *)(param_3 + 0x310) != 0 || *(int *)(param_3 + 0x314) != 0) ||
               *(int *)(param_3 + 0x318) != 0) || *(int *)(param_3 + 0x31c) != 0)) {
LAB_0014d402:
        if (*(char *)(param_3 + 0x20a) != '\0') {
          uVar1 = *(undefined4 *)(param_3 + 0x310);
          uVar2 = *(undefined4 *)(param_3 + 0x314);
          uVar3 = *(undefined4 *)(param_3 + 0x318);
          *puVar6 = *(undefined4 *)(param_3 + 0x30c);
          *(undefined4 *)(iVar5 + 0xe4) = uVar1;
          *(undefined4 *)(iVar5 + 0xe8) = uVar2;
          *(undefined4 *)(iVar5 + 0xec) = uVar3;
          *(undefined4 *)(iVar5 + 0xf0) = *(undefined4 *)(param_3 + 0x31c);
          *(undefined2 *)(iVar5 + 0xf4) = *(undefined2 *)(param_3 + 0x30a);
          if (((*(int *)(iVar5 + 0x34) == 0) || (*(int *)(*(int *)(iVar5 + 0x34) + 8) == 0)) &&
             (iVar4 = *(int *)(iVar5 + 0xdc), iVar4 != 0)) {
            if (iVar4 != param_3) {
              uVar1 = DNSTypeName(*(undefined2 *)(iVar5 + 0x234));
              LogMsgWithLevel(0,"LLQGotZoneData: nta (%p) != zoneInfo (%p)  %##s (%s)",iVar4,param_3
                              ,iVar5 + 0x134,uVar1);
              param_3 = *(int *)(iVar5 + 0xdc);
            }
            CancelGetZoneData(param_1,param_3);
            *(undefined4 *)(iVar5 + 0xdc) = 0;
          }
          *(undefined2 *)(iVar5 + 0x10c) = 0;
          debugf_("LLQGotZoneData %#a:%d",puVar6,
                  CONCAT11(*(undefined1 *)(iVar5 + 0xf4),*(undefined1 *)(iVar5 + 0xf5)));
          startLLQHandshake(param_1,iVar5);
          goto mDNS_Unlock_;
        }
      }
    }
    iVar4 = *(int *)(iVar5 + 0xdc);
    if (iVar4 == 0) {
      FUN_001486a8(param_1,iVar5);
      goto mDNS_Unlock_;
    }
LAB_0014d468:
    if (param_3 != iVar4) {
      uVar1 = DNSTypeName(*(undefined2 *)(iVar5 + 0x234));
      LogMsgWithLevel(0,"LLQGotZoneData: nta (%p) != zoneInfo (%p)  %##s (%s)",iVar4,param_3,
                      iVar5 + 0x134,uVar1);
      iVar4 = *(int *)(iVar5 + 0xdc);
    }
    CancelGetZoneData(param_1,iVar4);
    *(undefined4 *)(iVar5 + 0xdc) = 0;
  }
  else {
    iVar4 = *(int *)(iVar5 + 0xdc);
    if (iVar4 != 0) goto LAB_0014d468;
  }
  FUN_001486a8(param_1,iVar5);
  if (param_2 == -0x10002) {
    *(undefined4 *)(iVar5 + 0xe0) = 4;
    *(undefined4 *)(iVar5 + 0xe4) = 0xffffffff;
  }
mDNS_Unlock_:
  mDNS_Unlock_(param_1,"LLQGotZoneData");
  return;
}
