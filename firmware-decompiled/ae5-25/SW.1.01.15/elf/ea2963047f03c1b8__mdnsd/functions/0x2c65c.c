// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_0002a204、FUN_000310a8、malloc、FUN_0003cd9c、FUN_00011e5e，使用字符串 "ERROR: StartGetZoneData - mDNSPlatformMemAllo…"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_0002c65c
// 地址：0x2c65c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined1 *
FUN_0002c65c(int param_1,void *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *__dest;
  size_t sVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  void *__src;
  undefined1 *__dest_00;
  int iVar7;

  iVar7 = param_1;
  iVar1 = FUN_0002a204();
  if (iVar1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    if (*(char *)(iVar1 + 8) != '\0') {
      iVar2 = FUN_000310a8(param_2,(int)param_2 + 0x100);
      iVar3 = FUN_000310a8(iVar1 + 0x11b4,iVar1 + 0x12b4);
      iVar2 = iVar2 - iVar3;
    }
  }
  __dest = malloc(0x5d4);
  if (__dest == (undefined1 *)0x0) {
    FUN_0003cd9c(0,"ERROR: StartGetZoneData - mDNSPlatformMemAllocate failed");
    return (undefined1 *)0x0;
  }
  FUN_00011e5e(__dest,0x5d4);
  sVar4 = FUN_000310a8(param_2,(int)param_2 + 0x100);
  if (sVar4 < 0x101) {
    memcpy(__dest,param_2,sVar4);
  }
  else {
    *__dest = 0;
  }
  __dest[0x108] = 0;
  *(undefined2 *)(__dest + 0x208) = 0;
  __dest[0x20a] = 0;
  *(undefined1 **)(__dest + 0x104) = __dest + iVar2;
  *(undefined4 *)(__dest + 0x100) = param_3;
  *(undefined2 *)(__dest + 0x30a) = 0;
  *(undefined4 *)(__dest + 0x30c) = 0;
  *(undefined4 *)(__dest + 0x310) = 0;
  *(undefined4 *)(__dest + 0x314) = 0;
  *(undefined4 *)(__dest + 0x318) = 0;
  *(undefined4 *)(__dest + 0x31c) = 0;
  if (iVar1 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0;
    if (*(char *)(iVar1 + 8) != '\0') {
      uVar6 = 1;
    }
  }
  __dest[800] = uVar6;
  *(undefined4 *)(__dest + 0x324) = param_4;
  *(undefined1 **)(__dest + 0x5d0) = __dest;
  *(undefined4 *)(__dest + 0x328) = param_5;
  iVar2 = *(int *)(param_1 + 0x28) + 1;
  *(int *)(param_1 + 0x28) = iVar2;
  if (iVar2 != *(int *)(param_1 + 0x24)) {
    FUN_0003cd9c(0,"%s: Locking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                 "StartGetZoneData",*(int *)(param_1 + 0x24),iVar2);
    iVar7 = iVar2;
  }
  if ((iVar1 != 0) && (*(char *)(iVar1 + 8) != '\0')) {
    if (*(short *)(iVar1 + 0x14b4) != 0) {
      __src = (void *)(iVar1 + 0x11b4);
      if (DAT_0007ad18 != 0) {
        FUN_0003cd9c(3,"StartGetZoneData: Bypassing SOA, SRV query for %##s",__src,DAT_0007ad18,
                     iVar7);
      }
      sVar4 = FUN_000310a8(__src,iVar1 + 0x12b4);
      if (sVar4 < 0x101) {
        memcpy(__dest + 0x108,__src,sVar4);
      }
      else {
        __dest[0x108] = 0;
      }
      *(undefined2 *)(__dest + 0x208) = 1;
      __dest_00 = __dest + 0x20a;
      sVar4 = FUN_000310a8((void *)(iVar1 + 0x13b4),iVar1 + 0x14b4);
      if (sVar4 < 0x101) {
        memcpy(__dest_00,(void *)(iVar1 + 0x13b4),sVar4);
      }
      else {
        __dest[0x20a] = 0;
      }
      *(undefined2 *)(__dest + 0x30a) = *(undefined2 *)(iVar1 + 0x14b4);
      sVar4 = FUN_000310a8(__dest_00,__dest + 0x30a);
      if (sVar4 < 0x101) {
        memcpy(__dest + 0x49c,__dest_00,sVar4);
      }
      else {
        __dest[0x49c] = 0;
      }
      uVar5 = 1;
      goto LAB_0002c7da;
    }
    if (DAT_0007ad18 != 0) {
      FUN_0003cd9c(3,"StartGetZoneData: Not Bypassing SOA, SRV query for %##s",iVar1 + 0x11b4,
                   DAT_0007ad18,iVar7);
    }
  }
  sVar4 = FUN_000310a8(*(int *)(__dest + 0x104),*(int *)(__dest + 0x104) + 0x100);
  if (sVar4 < 0x101) {
    memcpy(__dest + 0x49c,*(void **)(__dest + 0x104),sVar4);
  }
  else {
    __dest[0x49c] = 0;
  }
  uVar5 = 6;
LAB_0002c7da:
  FUN_00028fdc(param_1,__dest,uVar5);
  if (*(int *)(param_1 + 0x24) != *(int *)(param_1 + 0x28)) {
    FUN_0003cd9c(0,"%s: Unlocking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                 "StartGetZoneData",*(int *)(param_1 + 0x24),*(int *)(param_1 + 0x28));
  }
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
  return __dest;
}
