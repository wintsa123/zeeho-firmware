// 功能：实现 PutResourceRecordTTLWithLimit：设置、写入或发送数据；调用 DNSTypeName、LogMsgWithLevel、s、putDomainNameAsLabels、putRData，使用字符串 "PutResourceRecord ERROR! Attempt to put kDNSR…"，并访问全局量 DAT_00000021，根据条件分支处理。
// 名称：PutResourceRecordTTLWithLimit
// 地址：0x153fa8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PutResourceRecordTTLWithLimit
              (short *param_1,int param_2,short *param_3,char *param_4,undefined4 param_5,
              undefined1 *param_6)

{
  undefined2 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  uint uVar6;
  undefined4 uVar7;
  short *psVar8;

  pcVar5 = param_4;
  psVar8 = param_1;
  if (((*param_1 != 0) && (pcVar5 = (char *)(*(byte *)(param_1 + 1) & 0x78), pcVar5 == (char *)0x28)
      ) && (pcVar5 = (char *)(uint)*(ushort *)(param_4 + 2), pcVar5 == &DAT_00000021)) {
    psVar8 = (short *)0x0;
  }
  if (*param_4 == '\0') {
    uVar7 = *(undefined4 *)(param_4 + 0x1c);
    uVar4 = DNSTypeName(*(undefined2 *)(param_4 + 2));
    LogMsgWithLevel(0,"PutResourceRecord ERROR! Attempt to put kDNSRecordTypeUnregistered %##s (%s)"
                    ,uVar7,uVar4);
    return param_2;
  }
  if (param_2 == 0) {
    LogMsgWithLevel(0,"PutResourceRecordTTLWithLimit ptr is null",param_3,pcVar5,param_4);
    iVar3 = 0;
  }
  else {
    pcVar5 = param_4;
    puVar2 = (undefined1 *)
             putDomainNameAsLabels(param_1,param_2,param_6,*(undefined4 *)(param_4 + 0x1c));
    if ((puVar2 == (undefined1 *)0x0) || (param_6 <= puVar2 + 10)) {
      return 0;
    }
    *puVar2 = (char)((ushort)*(undefined2 *)(param_4 + 2) >> 8);
    puVar2[1] = (char)*(undefined2 *)(param_4 + 2);
    puVar2[2] = (char)((ushort)*(undefined2 *)(param_4 + 4) >> 8);
    uVar1 = *(undefined2 *)(param_4 + 4);
    puVar2[6] = (char)((uint)param_5 >> 8);
    puVar2[7] = (char)param_5;
    puVar2[3] = (char)uVar1;
    puVar2[4] = (char)((uint)param_5 >> 0x18);
    puVar2[5] = (char)((uint)param_5 >> 0x10);
    iVar3 = putRData(psVar8,puVar2 + 10,param_6,param_4);
    if (iVar3 == 0) {
      uVar7 = *(undefined4 *)(param_4 + 0x1c);
      uVar4 = DNSTypeName(*(undefined2 *)(param_4 + 2));
      verbosedebugf_("Ran out of space in PutResourceRecord for %##s (%s)",uVar7,uVar4);
    }
    else {
      uVar6 = (iVar3 - (int)puVar2) - 10U & 0xffff;
      puVar2[9] = (char)uVar6;
      puVar2[8] = (char)(uVar6 >> 8);
      if (param_3 == (short *)0x0) {
        uVar7 = *(undefined4 *)(param_4 + 0x1c);
        uVar4 = DNSTypeName(*(undefined2 *)(param_4 + 2));
        LogMsgWithLevel(0,"PutResourceRecordTTL: ERROR: No target count to update for %##s (%s)",
                        uVar7,uVar4,pcVar5);
        return iVar3;
      }
      *param_3 = *param_3 + 1;
    }
  }
  return iVar3;
}
