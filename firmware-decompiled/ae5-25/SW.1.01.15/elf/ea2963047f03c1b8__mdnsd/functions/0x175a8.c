// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_0003cd9c、mDNS_busy、mDNS_reentrancy、FUN_000174d6、FUN_000157fc，使用字符串 "GetFreeCacheRR ERROR! Cache already locked!"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_000175a8
// 地址：0x175a8
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 * FUN_000175a8(int param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;

  if (*(char *)(param_1 + 0x2c) != '\0') {
    FUN_0003cd9c(0,"GetFreeCacheRR ERROR! Cache already locked!",param_3,*(char *)(param_1 + 0x2c),
                 param_1,param_2);
    return (undefined4 *)0x0;
  }
  *(undefined1 *)(param_1 + 0x2c) = 1;
  iVar2 = param_1;
  piVar9 = param_2;
  if (*(int *)(param_1 + 0x2e4) == 0) {
    if (*(int *)(param_1 + 0x1c) != 0) {
      if (*(int *)(param_1 + 0x2d0) != *(int *)(param_1 + 0x2d4)) {
        FUN_0003cd9c(0,
                     "GetFreeCacheRR: count mismatch: m->rrcache_totalused %lu != m->rrcache_size %lu"
                     ,*(int *)(param_1 + 0x2d4),*(int *)(param_1 + 0x2d0),param_1,param_2);
      }
      uVar3 = *(uint *)(param_1 + 0x2d0);
      if ((uVar3 < 0x1389) || (uVar3 >> 5 <= *(uint *)(param_1 + 0x2dc))) {
        iVar7 = *(int *)(param_1 + 0x28) + 1;
        *(int *)(param_1 + 0x28) = iVar7;
        if (iVar7 != *(int *)(param_1 + 0x24)) {
          FUN_0003cd9c(0,"%s: Locking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                       "GetCacheEntity",*(int *)(param_1 + 0x24),iVar7,piVar9);
          iVar2 = iVar7;
        }
        (**(code **)(param_1 + 0x1c))(param_1,0xfffeff02);
        iVar7 = *(int *)(param_1 + 0x28);
        if (*(int *)(param_1 + 0x24) != iVar7) {
          FUN_0003cd9c(0,"%s: Unlocking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                       "GetCacheEntity",*(int *)(param_1 + 0x24),iVar7);
          iVar2 = iVar7;
        }
        *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
      }
      else if (DAT_0007ad18 != 0) {
        FUN_0003cd9c(3,
                     "Possible denial-of-service attack in progress: m->rrcache_size %lu; m->rrcache_active %lu"
                     ,uVar3,*(uint *)(param_1 + 0x2dc),iVar2,piVar9);
      }
      if (*(int *)(param_1 + 0x2e4) != 0) goto LAB_0001764a;
    }
    iVar7 = *(int *)(param_1 + 0x2d4);
    piVar8 = (int *)(param_1 + 0x2e8);
    do {
      piVar6 = piVar8;
      while (*piVar6 != 0) {
        piVar4 = (int *)(*piVar6 + 8);
        while (piVar1 = (int *)*piVar4, piVar1 != (int *)0x0) {
          if ((piVar1[0x11] == 0) && (piVar1[0x14] == 0)) {
            *piVar4 = *piVar1;
            FUN_000174d6(param_1);
          }
          else {
            piVar4 = piVar1;
          }
        }
        *(int **)(*piVar6 + 0xc) = piVar4;
        piVar4 = (int *)*piVar6;
        if ((piVar4[2] == 0) && (piVar4 != param_2)) {
          FUN_000157fc(param_1,piVar6);
        }
        else {
          piVar6 = piVar4;
        }
      }
      piVar8 = piVar8 + 1;
    } while ((int *)(param_1 + 0xab4) != piVar8);
    if (DAT_0007ad18 != 0) {
      iVar2 = *(int *)(param_1 + 0x2d4);
      FUN_0003cd9c(3,"GetCacheEntity recycled %d records to reduce cache from %d to %d",
                   iVar7 - iVar2,iVar7,iVar2,piVar9);
    }
  }
LAB_0001764a:
  puVar5 = *(undefined4 **)(param_1 + 0x2e4);
  if (puVar5 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x2e4) = *puVar5;
    uVar3 = *(int *)(param_1 + 0x2d4) + 1;
    *(uint *)(param_1 + 0x2d4) = uVar3;
    if (*(uint *)(param_1 + 0x2e0) <= uVar3) {
      if (DAT_0007ad18 != 0) {
        FUN_0003cd9c(3,"RR Cache now using %ld objects",uVar3,DAT_0007ad18,iVar2,piVar9);
      }
      uVar3 = *(uint *)(param_1 + 0x2e0);
      if (uVar3 < 100) {
        iVar2 = uVar3 + 10;
      }
      else if (uVar3 < 1000) {
        iVar2 = uVar3 + 100;
      }
      else {
        iVar2 = uVar3 + 1000;
      }
      *(int *)(param_1 + 0x2e0) = iVar2;
    }
    FUN_00011e5e(puVar5,0xb8);
  }
  *(undefined1 *)(param_1 + 0x2c) = 0;
  return puVar5;
}
