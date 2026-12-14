// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 DNSTypeName、LogMsgWithLevel、s、FUN_001486a8、SetNextQueryTime，使用字符串 "sendChallengeResponse: ERROR!!: Private Query…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00148b4c
// 地址：0x148b4c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00148b4c(int param_1,int param_2,undefined4 *param_3)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  undefined4 local_34;
  undefined2 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;

  if (*(int *)(param_2 + 0xf8) == 0) {
    if ((*(int *)(param_2 + 0x34) != 0) && (*(int *)(*(int *)(param_2 + 0x34) + 8) != 0)) {
      uVar3 = DNSTypeName(*(undefined2 *)(param_2 + 0x234));
      LogMsgWithLevel(0,"sendChallengeResponse: ERROR!!: Private Query %##s (%s)",param_2 + 0x134,
                      uVar3);
      return;
    }
    sVar1 = *(short *)(param_2 + 0x10c);
    sVar2 = sVar1 + 1;
    *(short *)(param_2 + 0x10c) = sVar2;
    if (sVar1 == 3) {
      LogMsgWithLevel(0,"sendChallengeResponse: %d failed attempts for LLQ %##s",3,param_2 + 0x134);
      FUN_001486a8(param_1,param_2);
    }
    else {
      if (param_3 == (undefined4 *)0x0) {
        local_24 = *(undefined4 *)(param_2 + 0x104);
        local_2c = *(undefined4 *)(param_2 + 0x110);
        uStack_28 = *(undefined4 *)(param_2 + 0x114);
        local_30 = 0;
        param_3 = &local_34;
        local_34 = 0x10001;
      }
      *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0xdc);
      iVar6 = param_1 + 0x5964;
      *(int *)(param_2 + 0x10) = mDNSPlatformOneSecond * sVar2 * 2;
      SetNextQueryTime(param_1,param_2);
      InitializeDNSMessage(iVar6,*(undefined2 *)(param_2 + 0x132),1);
      iVar4 = FUN_00148a78(iVar6,param_1 + 0x5970,param_2,param_3);
      if (iVar4 == 0) {
        FUN_001486a8(param_1,param_2);
      }
      else {
        iVar4 = mDNSSendDNSMessage(param_1,iVar6,iVar4,0,*(undefined4 *)(param_2 + 0xc0),
                                   param_2 + 0xe0,*(undefined2 *)(param_2 + 0xf4),0,0);
        if (iVar4 != 0) {
          if (*(int *)(param_2 + 0xf8) == 0) {
            pcVar5 = "";
          }
          else {
            pcVar5 = " (TCP)";
          }
          LogMsgWithLevel(0,"sendChallengeResponse: mDNSSendDNSMessage%s failed: %d",pcVar5,iVar4);
        }
      }
    }
  }
  else {
    uVar3 = DNSTypeName(*(undefined2 *)(param_2 + 0x234));
    LogMsgWithLevel(0,"sendChallengeResponse: ERROR!!: question %##s (%s) tcp non-NULL",
                    param_2 + 0x134,uVar3);
  }
  return;
}
