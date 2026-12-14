// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 DomainNameLengthLimit、mDNSPlatformMemCopy、mDNS_StartQuery、SameDomainName、debugf_，使用字符串 "**** WARNING **** Have given %lu answers for …"，并访问全局量 LAB_00166600，根据条件分支处理。
// 名称：FUN_0016648a
// 地址：0x16648a
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0016648a(int param_1,int param_2,int param_3)

{
  short sVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  code *UNRECOVERED_JUMPTABLE;
  int iVar7;
  int iVar8;

  iVar7 = *(int *)(param_2 + 0x260);
  sVar1 = *(short *)(*(int *)(param_3 + 0x20) + 8);
  sVar2 = *(short *)(*(int *)(iVar7 + 0x998) + 0x118);
  *(short *)(*(int *)(iVar7 + 0x998) + 0x118) = sVar1;
  if (*(char *)(iVar7 + 0x990) == '\0') {
    *(undefined1 *)(iVar7 + 0x990) = 1;
    *(undefined4 *)(iVar7 + 0x5e0) = *(undefined4 *)(param_3 + 0x18);
    uVar4 = DomainNameLengthLimit(*(int *)(param_3 + 0x20) + 10,*(int *)(param_3 + 0x20) + 0x10a);
    if (uVar4 < 0x101) {
      mDNSPlatformMemCopy(iVar7 + 0x5fc,*(int *)(param_3 + 0x20) + 10,uVar4);
    }
    else {
      *(undefined1 *)(iVar7 + 0x5fc) = 0;
    }
    *(undefined4 *)(iVar7 + 0x844) = *(undefined4 *)(param_3 + 0x18);
    uVar4 = DomainNameLengthLimit(*(int *)(param_3 + 0x20) + 10,*(int *)(param_3 + 0x20) + 0x10a);
    if (uVar4 < 0x101) {
      mDNSPlatformMemCopy(iVar7 + 0x860,*(int *)(param_3 + 0x20) + 10,uVar4);
    }
    else {
      *(undefined1 *)(iVar7 + 0x860) = 0;
    }
    mDNS_StartQuery(param_1,iVar7 + 0x4c8);
    piVar6 = *(int **)(param_1 + 0x1fd4);
    if (piVar6 != (int *)0x0) {
      iVar8 = piVar6[0x50b];
      while (iVar8 != 6) {
        piVar6 = (int *)*piVar6;
        if (piVar6 == (int *)0x0) {
          return;
        }
        iVar8 = piVar6[0x50b];
      }
LAB_00166600:
      mDNS_StartQuery(param_1,iVar7 + 0x72c);
      return;
    }
  }
  else {
    iVar8 = iVar7 + 0x5fc;
    if (((*(int *)(iVar7 + 0x5e0) == *(int *)(iVar7 + 0x118)) ||
        (*(int *)(iVar7 + 0x5e0) == *(int *)(param_3 + 0x18))) &&
       (iVar3 = SameDomainName(iVar8,*(int *)(param_3 + 0x20) + 10), iVar3 != 0)) {
      UNRECOVERED_JUMPTABLE = *(code **)(iVar7 + 0x99c);
      if (((UNRECOVERED_JUMPTABLE != (code *)0x0) && (*(char *)(iVar7 + 0x992) != '\0')) &&
         (*(char *)(iVar7 + 0x991) != '\0' && sVar2 != sVar1)) {
        uVar4 = *(int *)(iVar7 + 0x994) + 1;
        *(uint *)(iVar7 + 0x994) = uVar4;
        if (99 < uVar4) {
          iVar8 = *(int *)(param_3 + 0x20);
          debugf_("**** WARNING **** Have given %lu answers for %##s (SRV) %##s %u",uVar4,
                  iVar7 + 0x134,iVar8 + 10,
                  CONCAT11(*(undefined1 *)(iVar8 + 8),*(undefined1 *)(iVar8 + 9)));
          UNRECOVERED_JUMPTABLE = *(code **)(iVar7 + 0x99c);
        }
                    /* WARNING: Could not recover jumptable at 0x00166654. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(param_1,iVar7);
        return;
      }
    }
    else {
      mDNS_StopQuery(param_1,iVar7 + 0x4c8);
      if (-1 < *(int *)(iVar7 + 0x73c)) {
        mDNS_StopQuery(param_1,iVar7 + 0x72c);
      }
      iVar3 = SameDomainName(iVar8,*(int *)(param_3 + 0x20) + 10);
      if (iVar3 != 0 && sVar2 == sVar1) {
        *(undefined4 *)(iVar7 + 0x5e0) = *(undefined4 *)(iVar7 + 0x118);
        *(undefined4 *)(iVar7 + 0x844) = *(undefined4 *)(iVar7 + 0x118);
      }
      else {
        *(undefined4 *)(iVar7 + 0x5e0) = *(undefined4 *)(param_3 + 0x18);
        uVar4 = DomainNameLengthLimit
                          (*(int *)(param_3 + 0x20) + 10,*(int *)(param_3 + 0x20) + 0x10a);
        if (uVar4 < 0x101) {
          mDNSPlatformMemCopy(iVar8,*(int *)(param_3 + 0x20) + 10,uVar4);
        }
        else {
          *(bool *)(iVar7 + 0x5fc) = iVar3 != 0 && sVar2 == sVar1;
        }
        *(undefined4 *)(iVar7 + 0x844) = *(undefined4 *)(param_3 + 0x18);
        uVar4 = DomainNameLengthLimit
                          (*(int *)(param_3 + 0x20) + 10,*(int *)(param_3 + 0x20) + 0x10a);
        if (uVar4 < 0x101) {
          mDNSPlatformMemCopy(iVar7 + 0x860,*(int *)(param_3 + 0x20) + 10,uVar4);
        }
        else {
          *(undefined1 *)(iVar7 + 0x860) = 0;
        }
      }
      uVar5 = DNSTypeName(*(undefined2 *)(iVar7 + 0x6fc));
      debugf_("FoundServiceInfoSRV: Restarting address queries for %##s (%s)",iVar8,uVar5);
      mDNS_StartQuery(param_1,iVar7 + 0x4c8);
      piVar6 = *(int **)(param_1 + 0x1fd4);
      if (piVar6 != (int *)0x0) {
        iVar8 = piVar6[0x50b];
        while (iVar8 != 6) {
          piVar6 = (int *)*piVar6;
          if (piVar6 == (int *)0x0) {
            return;
          }
          iVar8 = piVar6[0x50b];
        }
        goto LAB_00166600;
      }
    }
  }
  return;
}
