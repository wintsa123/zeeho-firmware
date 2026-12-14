// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 mDNSRandom、LogMsgWithLevel、FUN_0015861c，使用字符串 "InitializeLastAPTime ERROR m->SuppressProbes …"，并访问全局量 LAB_001587fe，根据条件分支处理。
// 名称：FUN_001587e0
// 地址：0x1587e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001587e0(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;

  iVar3 = *(int *)(param_2 + 0x5c);
  if (iVar3 == 0) {
    bVar1 = *(byte *)(param_2 + 4);
    if ((bVar1 & 0xc) == 0) {
      if ((int)((uint)bVar1 << 0x1e) < 0) {
        uVar7 = mDNSPlatformOneSecond & ~((int)mDNSPlatformOneSecond >> 0x20);
        if ((int)mDNSPlatformOneSecond < 0) {
          uVar7 = mDNSPlatformOneSecond + 3;
        }
        uVar7 = (int)uVar7 >> 2;
      }
      else {
        if ((bVar1 & 0x30) != 0) goto LAB_001587fe;
        uVar7 = 0;
      }
      goto LAB_0015886e;
    }
LAB_001587fe:
    uVar7 = (int)mDNSPlatformOneSecond / 2;
    *(uint *)(param_2 + 0xb4) = uVar7;
    if (*(char *)(param_2 + 0x7d) != '\0') goto LAB_0015887a;
LAB_00158816:
    iVar2 = *(int *)(param_1 + 0xdc);
    iVar5 = *(int *)(param_1 + 0x1fe0);
    if ((iVar5 != 0) && (-1 < iVar5 - iVar2)) {
      uVar6 = mDNSPlatformOneSecond & ~((int)mDNSPlatformOneSecond >> 0x20);
      if ((int)mDNSPlatformOneSecond < 0) {
        uVar6 = mDNSPlatformOneSecond + 3;
      }
      *(uint *)(param_2 + 0xb8) = ((int)uVar6 >> 2) * 3 + (iVar5 - uVar7) + (int)uVar7 / 2;
      goto LAB_0015882c;
    }
  }
  else {
    uVar7 = mDNSPlatformOneSecond;
LAB_0015886e:
    *(uint *)(param_2 + 0xb4) = uVar7;
    if (*(char *)(param_2 + 0x7d) == '\0') goto LAB_00158816;
LAB_0015887a:
    piVar8 = (int *)(param_1 + 0x1fe0);
    iVar5 = *(int *)(param_1 + 0xdc);
    iVar2 = *piVar8;
    if ((iVar2 == 0) || (iVar2 - iVar5 < 0)) {
      uVar7 = mDNSPlatformOneSecond & ~((int)mDNSPlatformOneSecond >> 0x20);
      if ((int)mDNSPlatformOneSecond < 0) {
        uVar7 = mDNSPlatformOneSecond + 7;
      }
      iVar2 = mDNSRandom((int)uVar7 >> 3);
      iVar2 = ((int)uVar7 >> 3) + iVar5 + iVar2;
      if (iVar2 == 0) {
        iVar2 = 1;
      }
      *piVar8 = iVar2;
      iVar3 = *(int *)(param_1 + 0xf8);
      if (-1 < iVar2 - iVar3) {
        iVar2 = iVar3;
        if (iVar3 == 0) {
          iVar2 = 1;
        }
        *piVar8 = iVar2;
      }
      iVar5 = *(int *)(param_1 + 0xdc);
      if (iVar2 - iVar5 < 0) {
        *piVar8 = iVar5;
        iVar2 = iVar5;
      }
      iVar4 = *(int *)(param_1 + 0xf4);
      if (-1 < iVar2 - iVar4) {
        iVar2 = iVar4;
        if (iVar4 == 0) {
          iVar2 = 1;
        }
        if (iVar2 - iVar5 < 0) {
          *piVar8 = iVar5;
          iVar2 = iVar5;
        }
        else {
          *piVar8 = iVar2;
        }
      }
      iVar9 = *(int *)(param_1 + 0xec);
      if ((iVar9 != 0) && (iVar2 - iVar9 < 0)) {
        *piVar8 = iVar9;
        iVar2 = iVar9;
      }
      if ((int)(mDNSPlatformOneSecond * 8) < iVar2 - iVar5) {
        LogMsgWithLevel(0,
                        "InitializeLastAPTime ERROR m->SuppressProbes %d m->NextScheduledProbe %d m->NextScheduledQuery %d m->SuppressSending %d %d"
                        ,iVar2 - iVar5,iVar3 - iVar5,iVar4 - iVar5,iVar9,iVar9 - iVar5);
        iVar3 = *(int *)(param_1 + 0xdc);
        uVar7 = mDNSPlatformOneSecond & ~((int)mDNSPlatformOneSecond >> 0x20);
        if ((int)mDNSPlatformOneSecond < 0) {
          uVar7 = mDNSPlatformOneSecond + 7;
        }
        iVar2 = mDNSRandom();
        iVar2 = iVar3 + ((int)uVar7 >> 3) + iVar2;
        if (iVar2 == 0) {
          iVar2 = 1;
        }
        *piVar8 = iVar2;
      }
      uVar7 = *(uint *)(param_2 + 0xb4);
      iVar3 = *(int *)(param_2 + 0x5c);
    }
  }
  *(uint *)(param_2 + 0xb8) = iVar2 - uVar7;
LAB_0015882c:
  iVar2 = *(int *)(param_1 + 0xdc);
  if (iVar3 != 0) {
    *(int *)(param_2 + 0xb8) = iVar2;
    iVar2 = *(int *)(param_1 + 0xdc);
  }
  if (((*(int *)(param_1 + 4) << 0x1f < 0) && (*(int *)(param_2 + 0x49) != 0)) &&
     (*(short *)(param_2 + 6) == 0x1c)) {
    *(uint *)(param_2 + 0xb8) = (iVar2 - *(int *)(param_2 + 0xb4)) + mDNSPlatformOneSecond * 10;
    iVar2 = *(int *)(param_1 + 0xdc);
  }
  *(int *)(param_2 + 0xbc) = iVar2;
  *(undefined4 *)(param_2 + 0xc0) = 0xffffffff;
  FUN_0015861c(param_1,param_2);
  return;
}
