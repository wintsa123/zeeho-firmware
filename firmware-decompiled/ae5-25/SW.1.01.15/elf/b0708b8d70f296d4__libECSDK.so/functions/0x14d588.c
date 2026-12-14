// 功能：实现 mDNS_SetSecretForDomain：设置、写入或发送数据；调用 LogMsgWithLevel、DomainNameLengthLimit、mDNSPlatformMemCopy、mDNS_snprintf、DNSDigest_ConstructHMACKeyfromBase64，使用字符串 "mDNS_SetSecretForDomain: ERROR: info %p b64ke…"，根据条件分支处理，包含循环遍历。
// 名称：mDNS_SetSecretForDomain
// 地址：0x14d588
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4
mDNS_SetSecretForDomain
          (int param_1,undefined4 *param_2,int param_3,int param_4,char *param_5,int param_6,
          undefined2 *param_7,char *param_8)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  uint uVar7;
  int extraout_r3;
  int iVar8;
  int extraout_r3_00;
  int iVar9;
  char *pcVar10;
  int *piVar11;

  if (param_5 == (char *)0x0 || param_2 == (undefined4 *)0x0) {
    LogMsgWithLevel(0,"mDNS_SetSecretForDomain: ERROR: info %p b64keydata %p",param_2,param_5);
  }
  else {
    if (mDNS_LoggingEnabled != 0) {
      if (param_8 == (char *)0x0) {
        pcVar6 = "";
        pcVar10 = "";
      }
      else {
        pcVar6 = " prefix ";
        pcVar10 = param_8;
      }
      LogMsgWithLevel(3,"mDNS_SetSecretForDomain: domain %##s key %##s%s%s",param_3,param_4,pcVar6,
                      pcVar10);
    }
    param_2[2] = param_8;
    uVar2 = DomainNameLengthLimit(param_3,param_3 + 0x100);
    uVar7 = uVar2;
    iVar8 = extraout_r3;
    if (0x100 < uVar2) {
      iVar8 = 0x1164;
      uVar7 = 0;
    }
    if (uVar2 < 0x101) {
      mDNSPlatformMemCopy(param_2 + 0x459,param_3);
    }
    else {
      *(char *)((int)param_2 + iVar8) = (char)uVar7;
    }
    uVar2 = DomainNameLengthLimit(param_4,param_4 + 0x100);
    uVar7 = uVar2;
    iVar8 = extraout_r3_00;
    if (0x100 < uVar2) {
      iVar8 = 0x1264;
      uVar7 = 0;
    }
    if (uVar2 < 0x101) {
      mDNSPlatformMemCopy(param_2 + 0x499,param_4);
    }
    else {
      *(char *)((int)param_2 + iVar8) = (char)uVar7;
    }
    if ((param_6 == 0) || (uVar7 = DomainNameLengthLimit(param_6,param_6 + 0x100), 0x100 < uVar7)) {
      *(undefined1 *)(param_2 + 0x4d9) = 0;
    }
    else {
      mDNSPlatformMemCopy(param_2 + 0x4d9,param_6,uVar7);
    }
    if (param_7 == (undefined2 *)0x0) {
      *(undefined2 *)(param_2 + 0x519) = 0;
    }
    else {
      *(undefined2 *)(param_2 + 0x519) = *param_7;
    }
    mDNS_snprintf((int)param_2 + 0x1466,0x20,"%s",param_5);
    iVar8 = DNSDigest_ConstructHMACKeyfromBase64(param_2,param_5);
    if (-1 < iVar8) {
      param_2[1] = 0;
      puVar5 = (undefined4 *)(param_1 + 0x2030);
      puVar1 = *(undefined4 **)(param_1 + 0x2030);
      if (*(undefined4 **)(param_1 + 0x2030) != (undefined4 *)0x0) {
        do {
          puVar5 = puVar1;
          if (puVar5 == param_2) {
            if (mDNS_LoggingEnabled == 0) {
              return 0xfffefff5;
            }
            LogMsgWithLevel(3,"mDNS_SetSecretForDomain: Domain %##s Already in list",param_2 + 0x459
                           );
            return 0xfffefff5;
          }
          puVar1 = (undefined4 *)*puVar5;
        } while ((undefined4 *)*puVar5 != (undefined4 *)0x0);
      }
      *(undefined1 *)(param_2 + 4) = 0;
      *(undefined1 *)(param_2 + 0x5b) = 0;
      *(undefined1 *)(param_2 + 0xdf) = 0;
      *(undefined1 *)(param_2 + 0x1ba) = 0;
      *(undefined1 *)(param_2 + 0x295) = 0;
      *(undefined1 *)(param_2 + 0x370) = 0;
      param_2[0x458] = 0;
      *param_2 = 0;
      *puVar5 = param_2;
      for (piVar11 = *(int **)(param_1 + 0x130); piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
        iVar4 = GetAuthInfoForQuestion(param_1,piVar11);
        iVar9 = piVar11[0xd];
        iVar8 = iVar9 + 0x1164;
        if (iVar9 != iVar4) {
          if (iVar9 == 0) {
            iVar8 = 0;
          }
          iVar9 = iVar4 + 0x1164;
          if (iVar4 == 0) {
            iVar9 = 0;
          }
          uVar3 = DNSTypeName(*(undefined2 *)(piVar11 + 0x8d));
          debugf_("mDNS_SetSecretForDomain updating q->AuthInfo from %##s to %##s for %##s (%s)",
                  iVar8,iVar9,piVar11 + 0x4d,uVar3);
          piVar11[0xd] = iVar4;
        }
      }
      return 0;
    }
    if (mDNS_LoggingEnabled == 0) {
      param_5 = "";
    }
    LogMsgWithLevel(0,
                    "mDNS_SetSecretForDomain: ERROR: Could not convert shared secret from base64: domain %##s key %##s %s"
                    ,param_3,param_4,param_5);
  }
  return 0xfffefffc;
}
