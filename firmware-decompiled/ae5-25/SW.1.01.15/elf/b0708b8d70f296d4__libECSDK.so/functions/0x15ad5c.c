// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 mDNSRandom、__aeabi_idiv、GetRRDisplayString_rdb、verbosedebugf_、DomainNameHashValue，使用字符串 "SetNextCacheCheckTimeForRecord: NextRequiredQ…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0015ad5c
// 地址：0x15ad5c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0015ad5c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;

  uVar5 = mDNSPlatformOneSecond * *(int *)(param_2 + 0xc);
  iVar6 = uVar5 + *(int *)(param_2 + 0x30);
  *(int *)(param_2 + 0x38) = iVar6;
  if ((*(int *)(param_2 + 0x40) != 0) && (*(uint *)(param_2 + 0x44) < 4)) {
    iVar6 = iVar6 - (4 - *(uint *)(param_2 + 0x44)) * ((int)uVar5 / 0x14);
    *(int *)(param_2 + 0x38) = iVar6;
    iVar2 = mDNSRandom(uVar5 / 0x32,iVar6,uVar5 * 0x51eb851f);
    iVar6 = mDNSPlatformOneSecond;
    iVar2 = iVar2 + *(int *)(param_2 + 0x38);
    *(int *)(param_2 + 0x38) = iVar2;
    uVar3 = __aeabi_idiv(iVar2 - *(int *)(param_1 + 0xdc),iVar6);
    if (*(int *)(param_2 + 0x40) == 0) {
      iVar6 = iVar6 * 0x3c;
    }
    else {
      uVar5 = *(uint *)(param_2 + 0xc);
      if (*(uint *)(param_2 + 0x44) < 4) {
        iVar6 = (int)(iVar6 * uVar5) / 0x32;
      }
      else if (uVar5 < 0xb) {
        if (uVar5 == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = iVar6 / 10;
        }
      }
    }
    uVar4 = GetRRDisplayString_rdb(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x37);
    verbosedebugf_("SetNextCacheCheckTimeForRecord: NextRequiredQuery in %ld sec CacheCheckGracePeriod %d ticks for %s"
                   ,uVar3,iVar6,uVar4);
  }
  uVar5 = DomainNameHashValue(*(undefined4 *)(param_2 + 0x20));
  iVar6 = *(int *)(param_2 + 0x38);
  if (*(int *)(param_2 + 0x40) == 0) {
    iVar6 = iVar6 + mDNSPlatformOneSecond * 0x3c;
  }
  else {
    uVar1 = *(uint *)(param_2 + 0xc);
    if (*(uint *)(param_2 + 0x44) < 4) {
      iVar6 = iVar6 + (int)(mDNSPlatformOneSecond * uVar1) / 0x32;
    }
    else if (uVar1 < 0xb) {
      if (uVar1 != 0) {
        iVar6 = iVar6 + mDNSPlatformOneSecond / 10;
      }
    }
    else {
      iVar6 = iVar6 + mDNSPlatformOneSecond;
    }
  }
  ScheduleNextCacheCheckTime(param_1,uVar5 % 499,iVar6,param_4);
  return;
}
