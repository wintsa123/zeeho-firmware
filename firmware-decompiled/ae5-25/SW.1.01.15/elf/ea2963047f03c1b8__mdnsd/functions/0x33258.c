// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_00011df0、FUN_0003cd9c、mDNS_busy、mDNS_reentrancy、FUN_000124ca，使用字符串 "%s: mDNS_Lock: Locking failure! mDNS_busy (%l…"，并访问全局量 LAB_000332ae，根据条件分支处理。
// 名称：FUN_00033258
// 地址：0x33258
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00033258(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = param_1;
  uVar3 = param_2;
  FUN_00011df0();
  iVar2 = *(int *)(param_1 + 0x28);
  if (*(int *)(param_1 + 0x24) != iVar2) {
    FUN_0003cd9c(0,"%s: mDNS_Lock: Locking failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                 param_2,*(int *)(param_1 + 0x24),iVar2,uVar3,param_3);
    iVar1 = iVar2;
  }
  iVar2 = *(int *)(param_1 + 0x234);
  if (*(int *)(param_1 + 0x24) == 0) {
    if (iVar2 != 0) {
      iVar1 = FUN_000124ca();
      FUN_0003cd9c(0,"%s: mDNS_Lock: m->timenow already set (%ld/%ld)",param_2,iVar2,
                   iVar1 + *(int *)(param_1 + 0x230),uVar3,param_3);
    }
  }
  else {
    if (iVar2 != 0) goto LAB_000332ae;
    FUN_0003cd9c(0,"%s: mDNS_Lock: m->mDNS_busy is %ld but m->timenow not set",param_2,
                 *(int *)(param_1 + 0x24),iVar1,uVar3,param_3);
  }
  iVar1 = FUN_000124ca();
  iVar1 = iVar1 + *(int *)(param_1 + 0x230);
  *(int *)(param_1 + 0x234) = iVar1;
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x234) = 1;
  }
LAB_000332ae:
  iVar1 = *(int *)(param_1 + 0x238) - *(int *)(param_1 + 0x234);
  if (0 < iVar1) {
    iVar2 = *(int *)(param_1 + 0x230) + iVar1;
    *(int *)(param_1 + 0x230) = iVar2;
    FUN_0003cd9c(0,
                 "%s: mDNSPlatformRawTime went backwards by %ld ticks; setting correction factor to %ld"
                 ,param_2,iVar1,iVar2,uVar3,param_3);
    *(undefined4 *)(param_1 + 0x234) = *(undefined4 *)(param_1 + 0x238);
  }
  *(undefined4 *)(param_1 + 0x238) = *(undefined4 *)(param_1 + 0x234);
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  return;
}
